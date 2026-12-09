import argparse
import json
import time

from pathlib import Path

import numpy as np
from PIL import Image

from sam_core.model_factory import ModelFactory
from sam_core.dataset.coco_dataset import COCODataset
from sam_core.evaluation.accuracy import evaluate_masks


PROJECT_ROOT = Path(__file__).resolve().parents[1]


def main():

    factory = ModelFactory()

    parser = argparse.ArgumentParser()

    parser.add_argument(
        "--model",
        choices=factory.available_models(),
        default="distilled_pytorch",
    )

    parser.add_argument(
        "--frame",
        type=int,
        default=0,
    )

    parser.add_argument(
        "--object",
        type=int,
        default=0,
    )

    parser.add_argument(
        "--prompt",
        choices=["box", "point"],
        default="box",
    )

    args = parser.parse_args()

    # ==========================================
    # LOAD DATASET AND MANIFEST
    # ==========================================

    dataset = COCODataset(
        image_directory=PROJECT_ROOT
        / "datasets/coco/val2017",

        annotation_file=PROJECT_ROOT
        / "datasets/coco/annotations/instances_val2017.json",
    )

    with open(
        PROJECT_ROOT / "manifests/coco_fixed_manifest.json"
    ) as file:

        manifest = json.load(file)

    if not 0 <= args.frame < len(manifest["frames"]):
        parser.error("Invalid frame index.")

    frame = manifest["frames"][args.frame]

    if not 0 <= args.object < len(frame["annotations"]):
        parser.error("Invalid object index.")

    obj = frame["annotations"][args.object]

    image_id = frame["image_id"]
    annotation_id = obj["annotation_id"]

    prompt = obj["prompts"][args.prompt]

    image = dataset.load_image(image_id)

    ground_truth = dataset.ground_truth_mask(
        annotation_id
    )

    # ==========================================
    # LOAD MODEL
    # ==========================================

    model = factory.load(
        args.model,
        device="cpu",
    )

    print("\n===== SELECTED OBJECT =====")
    print("Image ID:", image_id)
    print("Annotation ID:", annotation_id)
    print("Category:", obj["category_name"])
    print("Prompt:", args.prompt)
    print("Prompt values:", prompt)

    # ==========================================
    # MODEL WARMUP
    # ==========================================

    print("\nWarming up model...")

    model.encode(image)

    model.predict(
        **prompt,
        multimask=True,
    )

    # ==========================================
    # IMAGE ENCODER
    # ==========================================

    start = time.perf_counter()

    model.encode(image)

    encoded = time.perf_counter()

    # ==========================================
    # PROMPT ENCODER AND MASK DECODER
    # ==========================================

    masks, scores = model.predict(
        **prompt,
        multimask=True,
    )

    decoded = time.perf_counter()

    # ==========================================
    # VALIDATE PREDICTIONS
    # ==========================================

    masks = np.asarray(masks)
    scores = np.asarray(scores)

    if masks.ndim != 3:
        raise ValueError("Invalid mask dimensions.")

    if masks.shape[1:] != ground_truth.shape:
        raise ValueError("Mask shape mismatch.")

    if scores.shape != (len(masks),):
        raise ValueError("Invalid score dimensions.")

    if scores.size == 0:
        raise ValueError("No prediction candidates.")

    if not np.isfinite(scores).all():
        raise ValueError("Invalid confidence scores.")

    best = int(np.argmax(scores))

    prediction = masks[best]

    # ==========================================
    # ACCURACY EVALUATION
    # ==========================================

    evaluation_start = time.perf_counter()

    accuracy = evaluate_masks(
        prediction,
        ground_truth,
    )

    evaluation_end = time.perf_counter()

    prediction = prediction.astype(bool)

    # ==========================================
    # RECORD METRICS
    # ==========================================

    metrics = {
        "model": args.model,
        "device": "cpu",
        "image_id": image_id,
        "annotation_id": annotation_id,
        "category": obj["category_name"],
        "prompt_type": args.prompt,
        "prompt": prompt,

        "selected_candidate": best,
        "confidence": float(scores[best]),

        "encoder_ms":
            (encoded - start) * 1000,

        "decoder_ms":
            (decoded - encoded) * 1000,

        "inference_ms":
            (decoded - start) * 1000,

        "evaluation_ms":
            (evaluation_end - evaluation_start) * 1000,

        **accuracy,
    }

    # ==========================================
    # OUTPUT DIRECTORY
    # ==========================================

    output = (
        PROJECT_ROOT
        / "results/evaluation_tests"
        / args.model
        / str(image_id)
        / str(annotation_id)
        / args.prompt
    )

    output.mkdir(
        parents=True,
        exist_ok=True,
    )

    # ==========================================
    # SAVE IMAGES
    # ==========================================

    Image.fromarray(image).save(
        output / "original.png"
    )

    Image.fromarray(
        ground_truth.astype(np.uint8) * 255
    ).save(
        output / "ground_truth.png"
    )

    Image.fromarray(
        prediction.astype(np.uint8) * 255
    ).save(
        output / "prediction.png"
    )

    # ==========================================
    # ERROR VISUALIZATION
    # ==========================================

    error = np.zeros_like(image)

    # Green: true positive
    error[prediction & ground_truth] = [0, 255, 0]

    # Red: false positive
    error[prediction & ~ground_truth] = [255, 0, 0]

    # Blue: false negative
    error[~prediction & ground_truth] = [0, 0, 255]

    Image.fromarray(error).save(
        output / "error_map.png"
    )

    # ==========================================
    # SEGMENTATION OVERLAY
    # ==========================================

    overlay = image.copy()

    overlay[prediction] = (
        overlay[prediction].astype(np.float32) * 0.5
        + np.array([0, 255, 0], dtype=np.float32) * 0.5
    ).astype(np.uint8)

    Image.fromarray(overlay).save(
        output / "overlay.png"
    )

    # ==========================================
    # SAVE JSON RESULTS
    # ==========================================

    with open(output / "metrics.json", "w") as file:

        json.dump(
            metrics,
            file,
            indent=4,
        )

    print("\n===== EVALUATION RESULTS =====")

    for key, value in metrics.items():

        print(f"{key}: {value}")

    print("\nResults saved to:")
    print(output)

    # ==========================================
    # RELEASE MODEL
    # ==========================================

    if hasattr(model, "release"):

        model.release()


if __name__ == "__main__":

    main()
