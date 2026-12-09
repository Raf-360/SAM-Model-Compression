"""SAM construction, the selective precision cast, and prompt translation. Standalone.

**This file imports nothing from rum_runner, on purpose.** ``rum-runner export`` copies it
verbatim into a run's ``export/rr_segmenter/core.py``, so the code that ships in a bundle is
byte-for-byte the code the run measured. ``tests/test_export.py`` fails if a repo import is
added here. Errors are plain ``ValueError`` / ``RuntimeError``; :mod:`rum_runner.models.sam`
translates them to ``ConfigError`` for the pipeline.

Dependencies: ``numpy``, ``torch``, and ``segment_anything`` at the commit pinned in the
project's ``pyproject.toml``.

Why the cast is selective, and why it stops at the encoder's neck, is documented in
:mod:`rum_runner.models.sam` (``SUPPORTED_DTYPES``, ``DEFAULT_CAST_SCOPE``).
"""

from __future__ import annotations

from collections.abc import Sequence
from typing import Any

import numpy as np
import torch

#: Hardcoded in upstream's ``_build_sam``, and baked into the ViT's positional embeddings.
SAM_IMAGE_SIZE = 1024

DTYPES = {
    "float32": torch.float32,
    "float16": torch.float16,
    "bfloat16": torch.bfloat16,
}

#: The scopes :func:`cast_image_encoder` implements, narrowest first.
CAST_SCOPES = ("image_encoder_trunk", "image_encoder")
DEFAULT_CAST_SCOPE = "image_encoder_trunk"


def device_for(backend: str, index: int = 0) -> torch.device:
    """``cuda`` -> ``cuda:0``; anything else unchanged."""
    return torch.device(f"{backend}:{index}") if backend == "cuda" else torch.device(backend)


def _cast_to(dtype: Any) -> Any:
    """A forward-pre-hook casting a module's first positional argument to ``dtype``."""

    def cast_input(module: Any, args: tuple) -> tuple | None:
        if not args:
            return None
        first, *rest = args
        return (first.to(dtype), *rest)

    return cast_input


def _restore_float32_output(module: Any, args: tuple, output: Any) -> Any:
    """A forward hook putting the image encoder's output back into float32."""
    return output.to(torch.float32)


def cast_image_encoder(
    encoder: Any, dtype: Any, *, scope: str = DEFAULT_CAST_SCOPE
) -> tuple[str, ...]:
    """Cast part of SAM's image encoder to ``dtype``; return the submodules moved.

    ``pos_embed`` is an ``nn.Parameter`` held directly on ``ImageEncoderViT``, so it is cast
    explicitly: left in float32 it promotes the activations back and the first block raises.
    With ``image_encoder_trunk`` the neck stays float32 and its input is cast back; with
    ``image_encoder`` the neck is cast too and the encoder output is restored to float32.
    """
    if scope not in CAST_SCOPES:
        raise ValueError(
            f"cast scope {scope!r} is not implemented; expected one of {', '.join(CAST_SCOPES)}"
        )

    encoder.patch_embed.to(dtype=dtype)
    encoder.blocks.to(dtype=dtype)
    touched = ["patch_embed", "blocks"]
    if getattr(encoder, "pos_embed", None) is not None:
        encoder.pos_embed.data = encoder.pos_embed.data.to(dtype)
        touched.append("pos_embed")

    encoder.register_forward_pre_hook(_cast_to(dtype))
    if scope == "image_encoder":
        encoder.neck.to(dtype=dtype)
        touched.append("neck")
        encoder.register_forward_hook(_restore_float32_output)
    else:
        encoder.neck.register_forward_pre_hook(_cast_to(torch.float32))
    return tuple(touched)


def build_sam(
    model_type: str,
    checkpoint: str,
    backend: str,
    dtype: str,
    *,
    scope: str = DEFAULT_CAST_SCOPE,
) -> Any:
    """Load SAM from ``checkpoint``, apply the selective cast, move it, set eval mode.

    The cast happens before the device move, so a reduced-precision model never needs its
    float32 weights and the cast copy resident on the device at once. No ``dtype=`` on the
    move: a blanket cast raises inside upstream's prompt encoder.
    """
    from segment_anything import sam_model_registry

    if model_type not in sam_model_registry:
        raise ValueError(
            f"unknown sam model_type {model_type!r}; "
            f"known types are {', '.join(sorted(sam_model_registry))}"
        )
    if dtype not in DTYPES:
        raise ValueError(f"dtype {dtype!r} is not one of {', '.join(DTYPES)}")
    sam = sam_model_registry[model_type](checkpoint=str(checkpoint))
    if dtype != "float32" and scope != "none":
        cast_image_encoder(sam.image_encoder, DTYPES[dtype], scope=scope)
    sam.to(device=device_for(backend))
    sam.eval()
    return sam


def predict_arguments(
    box: Sequence[float] | None,
    points: Sequence[Sequence[float]] | None,
    labels: Sequence[int] | None,
    multimask_output: bool,
) -> dict[str, Any]:
    """Keyword arguments for ``SamPredictor.predict`` from a box and/or labelled points.

    ``box`` is XYXY in original-image pixels. ``points`` are ``(x, y)`` in original-image
    pixels; ``labels`` holds 1 (foreground) or 0 (background) per point and defaults to all
    foreground. Every point is passed through, background ones included.
    """
    arguments: dict[str, Any] = {"multimask_output": bool(multimask_output)}
    if box is not None:
        arguments["box"] = np.asarray(box, dtype=np.float32)
    if points:
        coords = np.asarray(points, dtype=np.float32)
        if labels is None or len(labels) == 0:
            labels = [1] * len(coords)
        if len(labels) != len(coords):
            raise ValueError(f"{len(coords)} points but {len(labels)} labels")
        arguments["point_coords"] = coords
        arguments["point_labels"] = np.asarray(labels, dtype=np.int32)
    if "box" not in arguments and "point_coords" not in arguments:
        raise ValueError("a prompt must carry either a box or at least one point")
    return arguments


def check_image(image: np.ndarray) -> None:
    """One HxWx3 uint8 RGB image, as ``SamPredictor.set_image`` expects by default."""
    if image.ndim != 3 or image.shape[2] != 3 or image.dtype != np.uint8:
        raise ValueError(
            f"expected one HxWx3 uint8 RGB image, got shape {image.shape} dtype {image.dtype}"
        )
