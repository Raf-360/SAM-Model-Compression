"""Standalone SAM segmenter exported from a rum-runner run.

``load(bundle_dir)`` reads ``bundle.json`` beside this package and returns a
:class:`Segmenter` (PyTorch) or :class:`OnnxSegmenter` (onnxruntime). Both expose
``encode(image)``, ``predict(box=, points=, labels=, multimask=)`` and ``predict_best(...)``.
"""

from __future__ import annotations

import json
from pathlib import Path
from typing import Any

__all__ = ["OnnxSegmenter", "Segmenter", "load", "read_bundle"]


def read_bundle(bundle_dir: str | Path) -> dict[str, Any]:
    """``bundle.json`` as a dict."""
    return json.loads((Path(bundle_dir) / "bundle.json").read_text(encoding="utf-8"))


def load(
    bundle_dir: str | Path | None = None,
    *,
    runtime: str = "torch",
    device: str = "cuda",
    providers: list[str] | None = None,
) -> Any:
    """Build the segmenter this bundle describes.

    ``bundle_dir`` defaults to the directory holding this package. ``runtime`` is ``torch``
    (exact reproduction of the run, at the run's precision) or ``onnx`` (float32 ONNX on
    onnxruntime; ``providers`` defaults to CUDA then CPU). ``device`` applies to ``torch``.
    """
    root = Path(bundle_dir) if bundle_dir is not None else Path(__file__).resolve().parent.parent
    bundle = read_bundle(root)
    model = bundle["model"]
    if runtime == "torch":
        from .segmenter import Segmenter

        return Segmenter(
            root / bundle["weights"]["path"],
            model_type=model["model_type"],
            precision=model["precision"],
            cast_scope=model["cast_scope"],
            device=device,
            multimask_output=model["multimask_output"],
        )
    if runtime == "onnx":
        onnx = bundle.get("onnx") or {}
        if onnx.get("status") != "ok":
            raise RuntimeError(f"this bundle has no ONNX files: {onnx.get('status', 'absent')}")
        from .onnx_segmenter import OnnxSegmenter

        return OnnxSegmenter(
            root / onnx["encoder"],
            root / onnx["decoder"],
            providers=providers,
            multimask_output=model["multimask_output"],
        )
    raise ValueError(f"runtime {runtime!r}: expected 'torch' or 'onnx'")


def __getattr__(name: str) -> Any:
    # Lazy, so `import rr_segmenter` on an ONNX-only machine does not import torch.
    if name == "Segmenter":
        from .segmenter import Segmenter

        return Segmenter
    if name == "OnnxSegmenter":
        from .onnx_segmenter import OnnxSegmenter

        return OnnxSegmenter
    raise AttributeError(name)
