import argparse
import time

from pathlib import Path

import numpy as np
import torch
from PIL import Image

from sam_core.backends.distilled_backend import DistilledBackend


def main():

    parser = argparse.ArgumentParser()

    parser.add_argument(
        "--image",
        required=True,
    )

    parser.add_argument(
        "--device",
        default="cpu",
    )

    parser.add_argument(
        "--out",
        default="results/model_tests/distilled_mask.png",
    )

    args = parser.parse_args()

    root = Path(__file__).resolve().parents[1]

    model = DistilledBackend(
        checkpoint=root / (
            "models/distilled/export/"
            "sam_vit_t_distilled_from_vit_b.pth"
        ),
        config_path=root / (
            "models/distilled/export/rum-runner.yaml"
        ),
        device=args.device,
    )

    image = np.asarray(
        Image.open(args.image).convert("RGB"),
        dtype=np.uint8,
    )

    height, width = image.shape[:2]

    box = (
        width * 0.25,
        height * 0.25,
        width * 0.75,
        height * 0.75,
    )

    def synchronize():
        if model.device.type == "cuda":
            torch.cuda.synchronize(model.device)

    synchronize()
    start = time.perf_counter()

    model.encode(image)

    synchronize()
    encoded = time.perf_counter()

    masks, scores = model.predict(
        box=box,
        multimask=True,
    )

    synchronize()
    decoded = time.perf_counter()

    print(f"\nimage {width}x{height}, box {box}")

    print(
        f"encode {1000 * (encoded - start):.1f} ms, "
        f"decode {1000 * (decoded - encoded):.1f} ms"
    )

    for index, (mask, score) in enumerate(
        zip(masks, scores)
    ):
        print(
            f"candidate {index}: "
            f"score {score:.4f}, "
            f"area {int(mask.sum())} px"
        )

    best = int(np.argmax(scores))

    print(f"selected candidate {best}")

    output = Path(args.out)
    output.parent.mkdir(parents=True, exist_ok=True)

    Image.fromarray(
        masks[best].astype(np.uint8) * 255
    ).save(output)

    print(f"wrote {output}")

    model.release()


if __name__ == "__main__":
    main()
