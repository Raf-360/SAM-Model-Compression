"""Load this bundle, segment one image from a box prompt, print the result.

    python example.py IMAGE.jpg [--box X0 Y0 X1 Y1] [--runtime torch|onnx] [--device cuda|cpu]

Without --box the prompt is the centre half of the image.
"""

from __future__ import annotations

import argparse
import time
from pathlib import Path

import numpy as np
import rr_segmenter
from PIL import Image


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("image", type=Path)
    parser.add_argument("--box", type=float, nargs=4, metavar=("X0", "Y0", "X1", "Y1"))
    parser.add_argument("--runtime", choices=("torch", "onnx"), default="torch")
    parser.add_argument("--device", default="cuda")
    parser.add_argument("--out", type=Path, help="write the selected mask as a PNG")
    args = parser.parse_args()

    segmenter = rr_segmenter.load(Path(__file__).resolve().parent, runtime=args.runtime, device=args.device)
    with Image.open(args.image) as handle:
        image = np.asarray(handle.convert("RGB"), dtype=np.uint8)
    height, width = image.shape[:2]
    box = args.box or (width * 0.25, height * 0.25, width * 0.75, height * 0.75)

    start = time.perf_counter()
    segmenter.encode(image)
    encoded = time.perf_counter()
    masks, scores = segmenter.predict(box=box, multimask=True)
    decoded = time.perf_counter()

    print(f"image {width}x{height}, box {tuple(round(v, 1) for v in box)}")
    print(f"encode {1000 * (encoded - start):.1f} ms, decode {1000 * (decoded - encoded):.1f} ms")
    for index, (mask, score) in enumerate(zip(masks, scores, strict=True)):
        print(f"  candidate {index}: score {score:.4f}, area {int(mask.sum())} px")
    best = int(np.argmax(scores))
    print(f"selected candidate {best}")
    if args.out:
        Image.fromarray(masks[best].astype(np.uint8) * 255, mode="L").save(args.out)
        print(f"wrote {args.out}")


if __name__ == "__main__":
    main()
