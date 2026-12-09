"""PyTorch runtime: the exact model the source run measured, precision cast included."""

from __future__ import annotations

from collections.abc import Sequence
from pathlib import Path
from typing import Any

import numpy as np
import torch

from . import core


class Segmenter:
    """SAM with the run's precision and cast scope. Holds one encoded image at a time.

    Call :meth:`encode` once per image, then :meth:`predict` once per prompt. Encoding a new
    image replaces the previous one. One instance per thread.
    """

    def __init__(
        self,
        checkpoint: str | Path,
        *,
        model_type: str,
        precision: str = "float32",
        cast_scope: str = "none",
        device: str = "cuda",
        multimask_output: bool = False,
    ) -> None:
        from segment_anything import SamPredictor

        backend = device.split(":", 1)[0]
        if backend == "cuda" and not torch.cuda.is_available():
            raise RuntimeError("device 'cuda' requested but no CUDA device is visible")
        sam = core.build_sam(model_type, str(checkpoint), backend, precision, scope=cast_scope)
        if device != backend:
            sam.to(device=torch.device(device))
        self._predictor = SamPredictor(sam)
        self.precision = precision
        self.cast_scope = cast_scope
        self.device = device
        self.multimask_output = multimask_output
        self._shape: tuple[int, int] | None = None

    def encode(self, image: np.ndarray) -> None:
        """Run the image encoder on one HxWx3 uint8 RGB image."""
        core.check_image(image)
        self._predictor.set_image(image)
        self._shape = (int(image.shape[0]), int(image.shape[1]))

    @property
    def image_shape(self) -> tuple[int, int] | None:
        """``(height, width)`` of the encoded image, or None before the first encode."""
        return self._shape

    def predict(
        self,
        box: Sequence[float] | None = None,
        points: Sequence[Sequence[float]] | None = None,
        labels: Sequence[int] | None = None,
        *,
        multimask: bool | None = None,
    ) -> tuple[np.ndarray, np.ndarray]:
        """Every candidate mask for one prompt against the encoded image.

        Returns ``masks`` bool ``(C, H, W)`` at the encoded image's size and ``scores`` float
        ``(C,)``. ``C`` is 1 with ``multimask=False`` and 3 with ``multimask=True``. The
        candidates are not sorted; use :meth:`predict_best` for the highest-scoring one.
        """
        if self._shape is None:
            raise RuntimeError("no image encoded; call encode() first")
        if multimask is None:
            multimask = self.multimask_output
        arguments = core.predict_arguments(box, points, labels, multimask)
        with torch.inference_mode():
            masks, scores, _ = self._predictor.predict(**arguments)
        return np.asarray(masks, dtype=bool), np.asarray(scores, dtype=np.float32)

    def predict_best(self, *args: Any, **kwargs: Any) -> tuple[np.ndarray, float]:
        """The highest-scoring candidate: ``(mask (H, W) bool, score)``."""
        masks, scores = self.predict(*args, **kwargs)
        best = int(np.argmax(scores))
        return masks[best], float(scores[best])

    def image_embedding(self) -> np.ndarray:
        """The encoded image's embedding, ``(256, 64, 64)`` float32, copied to host memory."""
        if self._shape is None:
            raise RuntimeError("no image encoded; call encode() first")
        return self._predictor.get_image_embedding()[0].detach().float().cpu().numpy()
