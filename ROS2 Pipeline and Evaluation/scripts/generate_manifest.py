import argparse
import hashlib
import json
import random

from pathlib import Path

import cv2
import numpy as np
import yaml

from sam_core.dataset.coco_dataset import COCODataset


PROJECT_ROOT = Path(__file__).resolve().parents[1]


def file_hash(path):

    digest = hashlib.sha256()

    with open(path, "rb") as file:

        for chunk in iter(
            lambda: file.read(1024 * 1024),
            b"",
        ):

            digest.update(chunk)

    return digest.hexdigest()


def generate_point_prompt(mask):

    binary_mask = mask.astype(np.uint8)

    if not binary_mask.any():
        return None

    # Pad the image so that objects touching an
    # image boundary are handled correctly.

    padded = np.pad(
        binary_mask,
        pad_width=1,
        mode="constant",
        constant_values=0,
    )

    distance = cv2.distanceTransform(
        padded,
        cv2.DIST_L2,
        5,
    )[1:-1, 1:-1]

    y, x = np.unravel_index(
        np.argmax(distance),
        distance.shape,
    )

    if not mask[y, x]:
        raise ValueError(
            "Generated point is outside the mask."
        )

    return [float(x), float(y)]


def main():

    parser = argparse.ArgumentParser()

    parser.add_argument(
        "--config",
        default="config/experiment.yaml",
    )

    parser.add_argument(
        "--max-images",
        type=int,
        default=None,
    )

    parser.add_argument(
        "--output",
        default=None,
    )

    args = parser.parse_args()

    config_path = PROJECT_ROOT / args.config

    with config_path.open("r") as file:

        config = yaml.safe_load(file)

    settings = config["dataset"]
    seed = int(config["experiment"]["seed"])

    max_images = (
        args.max_images
        if args.max_images is not None
        else int(settings["max_images"])
    )

    if max_images <= 0:
        parser.error("max-images must be positive")

    dataset = COCODataset(
        image_directory=PROJECT_ROOT
        / settings["image_directory"],

        annotation_file=PROJECT_ROOT
        / settings["annotation_file"],
    )

    image_ids = dataset.image_ids()

    if settings.get("shuffle", False):

        rng = random.Random(seed)
        rng.shuffle(image_ids)

    include_crowd = settings.get(
        "include_crowd",
        False,
    )

    min_area = float(
        settings.get("min_mask_area", 0)
    )

    prompt_types = config["prompts"]["types"]

    if (
        not prompt_types
        or not set(prompt_types).issubset(
            {"box", "point"}
        )
    ):
        raise ValueError("Unsupported prompt types")

    frames = []

    total_annotations = 0
    total_prompts = 0

    skipped_images = 0
    skipped_annotations = 0

    print("\nBuilding fixed COCO manifest...")

    for image_id in image_ids:

        if len(frames) >= max_images:
            break

        info = dataset.image_info(image_id)

        width = int(info["width"])
        height = int(info["height"])

        image_path = dataset.image_path(image_id)

        if not image_path.is_file():

            skipped_images += 1
            continue

        image = dataset.load_image(image_id)

        if image.shape[:2] != (height, width):

            raise ValueError(
                f"Image dimensions do not match "
                f"COCO metadata: {image_id}"
            )

        objects = []

        for annotation in dataset.annotations(
            image_id
        ):

            if (
                not include_crowd
                and annotation.get("iscrowd", 0)
            ):

                skipped_annotations += 1
                continue

            annotation_id = int(annotation["id"])

            mask = dataset.ground_truth_mask(
                annotation_id
            )

            if mask.shape != (height, width):

                raise ValueError(
                    f"Invalid ground-truth dimensions: "
                    f"{annotation_id}"
                )

            mask_area = int(mask.sum())

            if mask_area < min_area or mask_area == 0:

                skipped_annotations += 1
                continue

            box = np.asarray(
                dataset.bounding_box(annotation),
                dtype=np.float64,
            )

            if not np.isfinite(box).all():

                skipped_annotations += 1
                continue

            # Clip the bounding box to the image.

            box[[0, 2]] = np.clip(
                box[[0, 2]], 0, width
            )

            box[[1, 3]] = np.clip(
                box[[1, 3]], 0, height
            )

            x1, y1, x2, y2 = box.tolist()

            if x2 <= x1 or y2 <= y1:

                skipped_annotations += 1
                continue

            point = generate_point_prompt(mask)

            if point is None:

                skipped_annotations += 1
                continue

            category_id = int(
                annotation["category_id"]
            )

            prompts = {}

            if "box" in prompt_types:

                prompts["box"] = {
                    "box": box.tolist(),
                }

            if "point" in prompt_types:

                prompts["point"] = {
                    "points": [point],
                    "labels": [1],
                }

            objects.append({

                "annotation_id": annotation_id,

                "category_id": category_id,

                "category_name":
                    dataset.category_name(category_id),

                "ground_truth_area": mask_area,

                "prompts": prompts,
            })

            total_annotations += 1
            total_prompts += len(prompts)

        if not objects:

            skipped_images += 1
            continue

        frames.append({

            "sequence_id": len(frames),

            "image_id": int(image_id),

            "file_name": info["file_name"],

            "image_path": str(
                image_path.relative_to(PROJECT_ROOT)
            ),

            "width": width,
            "height": height,

            "annotation_count": len(objects),

            "annotations": objects,
        })

        print(
            f"[{len(frames)}/{max_images}] "
            f"Image {image_id}: "
            f"{len(objects)} objects"
        )

    if not frames:

        raise RuntimeError(
            "No valid images found."
        )

    manifest = {

        "dataset": "COCO val2017",

        "schema_version": 1,

        "seed": seed,

        "shuffle": bool(
            settings.get("shuffle", False)
        ),

        "requested_images": max_images,

        "annotation_sha256": file_hash(
            dataset.annotation_file
        ),

        "image_count": len(frames),

        "annotation_count": total_annotations,

        "prompt_count": total_prompts,

        "skipped_images": skipped_images,

        "skipped_annotations":
            skipped_annotations,

        "prompt_types": prompt_types,

        "selection_rules": {
            "include_crowd": include_crowd,
            "min_mask_area": min_area,
        },

        "frames": frames,
    }

    output = PROJECT_ROOT / (
        args.output or settings["manifest"]
    )

    output.parent.mkdir(
        parents=True,
        exist_ok=True,
    )

    with output.open("w") as file:

        json.dump(
            manifest,
            file,
            indent=4,
        )

    print("\n===== MANIFEST SUMMARY =====")

    print("Seed:", seed)
    print("Images:", len(frames))
    print("Annotations:", total_annotations)
    print("Prompts:", total_prompts)
    print("Skipped images:", skipped_images)
    print("Skipped annotations:", skipped_annotations)

    print("\nManifest saved to:")
    print(output)

    print("============================")


if __name__ == "__main__":
    main()
