import argparse
import gc
import json
import time

from pathlib import Path

import numpy as np
import torch

from PIL import Image

from sam_core.model_factory import ModelFactory


def synchronize(device):

    if device.startswith("cuda"):
        torch.cuda.synchronize(device)


def main():

    factory = ModelFactory()

    parser = argparse.ArgumentParser()

    parser.add_argument(
        "--model",
        choices=factory.available_models(),
        required=True,
    )

    parser.add_argument(
        "--image",
        required=True,
    )

    parser.add_argument(
        "--device",
        default="cpu",
    )

    parser.add_argument(
        "--prompt",
        choices=["box", "point"],
        default="box",
    )

    parser.add_argument(
        "--warmup",
        type=int,
        default=1,
    )

    parser.add_argument(
        "--output",
        default="results/model_tests",
    )

    args = parser.parse_args()

    if args.warmup < 0:
        parser.error("--warmup must be nonnegative")

    model = factory.load(
        args.model,
        device=args.device,
    )

    with Image.open(args.image) as handle:
        image = np.asarray(
            handle.convert("RGB"),
            dtype=np.uint8,
        )

    height, width = image.shape[:2]

    if args.prompt == "box":

        prompt = {
            "box": [
                width * 0.25,
                height * 0.25,
                width * 0.75,
                height * 0.75,
            ]
        }

    else:

        prompt = {
            "points": [[width / 2, height / 2]],
            "labels": [1],
        }

    # Warm up before recording measurements.

    print("\nWarming up model...")

    with torch.inference_mode():

        for _ in range(args.warmup):

            model.encode(image)

            model.predict(
                **prompt,
                multimask=True,
            )

        synchronize(args.device)

        # Image encoding

        start = time.perf_counter()

        model.encode(image)

        synchronize(args.device)

        encoded = time.perf_counter()

        # Prompt processing and mask decoding

        masks, scores = model.predict(
            **prompt,
            multimask=True,
        )

        synchronize(args.device)

        decoded = time.perf_counter()

    masks = np.asarray(masks)
    scores = np.asarray(scores)

    if masks.ndim != 3:
        raise ValueError("Invalid mask dimensions")

    if masks.shape[1:] != (height, width):
        raise ValueError("Mask does not match image size")

    if scores.shape != (len(masks),):
        raise ValueError("Mask and score counts do not match")

    if len(scores) == 0 or not np.isfinite(scores).all():
        raise ValueError("Invalid prediction scores")

    best = int(np.argmax(scores))

    mask = masks[best].astype(bool)

    encoder_ms = (encoded - start) * 1000
    decoder_ms = (decoded - encoded) * 1000
    total_ms = (decoded - start) * 1000

    # Save results

    output = Path(args.output) / args.model / args.prompt
    output.mkdir(parents=True, exist_ok=True)

    Image.fromarray(image).save(
        output / "original.png"
    )

    Image.fromarray(
        mask.astype(np.uint8) * 255
    ).save(
        output / "mask.png"
    )

    # Generate colored segmentation overlay.

    overlay = image.copy()

    color = np.array(
        [0, 255, 0],
        dtype=np.float32,
    )

    overlay[mask] = (
        overlay[mask].astype(np.float32) * 0.5
        + color * 0.5
    ).astype(np.uint8)

    Image.fromarray(overlay).save(
        output / "overlay.png"
    )

    metrics = {
        "model": args.model,
        "device": args.device,
        "image": args.image,
        "image_width": width,
        "image_height": height,
        "prompt_type": args.prompt,
        "prompt": prompt,
        "warmup_iterations": args.warmup,
        "encoder_ms": encoder_ms,
        "decoder_ms": decoder_ms,
        "total_ms": total_ms,
        "selected_candidate": best,
        "confidence": float(scores[best]),
        "mask_area_pixels": int(mask.sum()),
        "candidate_scores": scores.tolist(),
    }

    with open(output / "metrics.json", "w") as file:

        json.dump(
            metrics,
            file,
            indent=4,
        )

    print("\n===== INFERENCE RESULTS =====")

    for key, value in metrics.items():
        print(f"{key}: {value}")

    print(f"\nResults saved to: {output}")

    # Release model resources.

    if hasattr(model, "release"):
        model.release()

    del model

    gc.collect()

    if args.device.startswith("cuda"):
        torch.cuda.empty_cache()


if __name__ == "__main__":
    main()
