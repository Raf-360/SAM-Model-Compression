"""onnxruntime runtime: same API as :class:`rr_segmenter.segmenter.Segmenter`, no torch.

Pre- and post-processing reproduce ``SamPredictor``: resize the longest side to 1024
(bilinear, PIL), normalise with SAM's pixel mean/std, pad bottom/right to 1024x1024; prompts
are scaled by the same factor; the decoder upsamples masks to the original size; a mask is
``logit > 0``.
"""

from __future__ import annotations

import warnings
from collections.abc import Sequence
from pathlib import Path
from typing import Any

import numpy as np
from PIL import Image

PIXEL_MEAN = np.array([123.675, 116.28, 103.53], dtype=np.float32)
PIXEL_STD = np.array([58.395, 57.12, 57.375], dtype=np.float32)
IMAGE_SIZE = 1024
MASK_THRESHOLD = 0.0


def preprocess_shape(height: int, width: int, long_side: int = IMAGE_SIZE) -> tuple[int, int]:
    """``ResizeLongestSide.get_preprocess_shape``."""
    scale = long_side * 1.0 / max(height, width)
    return int(height * scale + 0.5), int(width * scale + 0.5)


def check_image(image: np.ndarray) -> None:
    if image.ndim != 3 or image.shape[2] != 3 or image.dtype != np.uint8:
        raise ValueError(
            f"expected one HxWx3 uint8 RGB image, got shape {image.shape} dtype {image.dtype}"
        )


class OnnxSegmenter:
    """SAM encoder + decoder on onnxruntime. Holds one encoded image at a time."""

    def __init__(
        self,
        encoder_path: str | Path,
        decoder_path: str | Path,
        *,
        providers: Sequence[str] | None = None,
        multimask_output: bool = False,
    ) -> None:
        import onnxruntime as ort

        if providers is None:
            available = ort.get_available_providers()
            providers = [p for p in ("CUDAExecutionProvider", "CPUExecutionProvider") if p in available]
        if "CUDAExecutionProvider" in providers and hasattr(ort, "preload_dlls"):
            # Loads CUDA and cuDNN from the nvidia-* pip packages that the cu130 torch wheels
            # install, so the CUDA provider works without a system CUDA toolkit.
            try:
                ort.preload_dlls()
            except Exception as exc:  # noqa: BLE001 - absent libraries leave the CPU fallback
                warnings.warn(f"onnxruntime.preload_dlls failed: {exc}", stacklevel=2)
        self._encoder = ort.InferenceSession(str(encoder_path), providers=list(providers))
        self._decoder = ort.InferenceSession(str(decoder_path), providers=list(providers))
        #: The providers the sessions actually use. onnxruntime falls back to CPU when the
        #: CUDA provider cannot load, so check this rather than the requested list.
        self.providers = self._encoder.get_providers()
        self.multimask_output = multimask_output
        self._embedding: np.ndarray | None = None
        self._shape: tuple[int, int] | None = None
        self._scale = (1.0, 1.0)

    def encode(self, image: np.ndarray) -> None:
        """Run the image encoder on one HxWx3 uint8 RGB image."""
        check_image(image)
        height, width = int(image.shape[0]), int(image.shape[1])
        new_h, new_w = preprocess_shape(height, width)
        resized = np.asarray(
            Image.fromarray(image).resize((new_w, new_h), Image.BILINEAR), dtype=np.float32
        )
        normalised = (resized - PIXEL_MEAN) / PIXEL_STD
        padded = np.zeros((IMAGE_SIZE, IMAGE_SIZE, 3), dtype=np.float32)
        padded[:new_h, :new_w] = normalised
        tensor = padded.transpose(2, 0, 1)[None]
        (self._embedding,) = self._encoder.run(None, {"image": tensor})
        self._shape = (height, width)
        self._scale = (new_w / width, new_h / height)

    @property
    def image_shape(self) -> tuple[int, int] | None:
        return self._shape

    def predict(
        self,
        box: Sequence[float] | None = None,
        points: Sequence[Sequence[float]] | None = None,
        labels: Sequence[int] | None = None,
        *,
        multimask: bool | None = None,
    ) -> tuple[np.ndarray, np.ndarray]:
        """Same contract as ``Segmenter.predict``: bool ``(C, H, W)`` masks, ``(C,)`` scores."""
        if self._embedding is None or self._shape is None:
            raise RuntimeError("no image encoded; call encode() first")
        if multimask is None:
            multimask = self.multimask_output

        coords: list[list[float]] = []
        point_labels: list[float] = []
        if points:
            if labels is None or len(labels) == 0:
                labels = [1] * len(points)
            if len(labels) != len(points):
                raise ValueError(f"{len(points)} points but {len(labels)} labels")
            coords.extend([float(x), float(y)] for x, y in points)
            point_labels.extend(float(label) for label in labels)
        if box is not None:
            x0, y0, x1, y1 = (float(v) for v in box)
            coords.extend([[x0, y0], [x1, y1]])
            point_labels.extend([2.0, 3.0])
        elif coords:
            # SamPredictor pads a point prompt without a box with one "not a point" entry.
            coords.append([0.0, 0.0])
            point_labels.append(-1.0)
        if not coords:
            raise ValueError("a prompt must carry either a box or at least one point")

        scaled = np.asarray(coords, dtype=np.float32)
        scaled[:, 0] *= self._scale[0]
        scaled[:, 1] *= self._scale[1]
        masks, scores, _ = self._decoder.run(
            None,
            {
                "image_embeddings": self._embedding,
                "point_coords": scaled[None],
                "point_labels": np.asarray(point_labels, dtype=np.float32)[None],
                "mask_input": np.zeros((1, 1, 256, 256), dtype=np.float32),
                "has_mask_input": np.zeros(1, dtype=np.float32),
                "orig_im_size": np.asarray(self._shape, dtype=np.float32),
            },
        )
        # The decoder returns all four mask tokens; SamPredictor's single-mask head is token 0
        # and its multimask head is tokens 1-3.
        chosen = slice(1, None) if multimask else slice(0, 1)
        return masks[0, chosen] > MASK_THRESHOLD, scores[0, chosen].astype(np.float32)

    def predict_best(self, *args: Any, **kwargs: Any) -> tuple[np.ndarray, float]:
        masks, scores = self.predict(*args, **kwargs)
        best = int(np.argmax(scores))
        return masks[best], float(scores[best])

    def image_embedding(self) -> np.ndarray:
        if self._embedding is None:
            raise RuntimeError("no image encoded; call encode() first")
        return self._embedding[0]
