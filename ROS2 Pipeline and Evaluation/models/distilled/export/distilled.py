"""A distilled SAM: a small student image encoder under SAM's own frozen decoder.

Drop this in as ``src/rum_runner/models/distilled.py``. It was emitted by
``rum-trainer export`` alongside the checkpoint it loads, and it is Rum Runner source --
the ``rum_runner`` imports below resolve in that repository, not in the trainer.

A distilled checkpoint is a plain ``Sam`` state_dict: the trained student under the
``image_encoder.`` prefix, plus the teacher's own ``prompt_encoder.`` and ``mask_decoder.``
tensors. So everything :class:`~rum_runner.models.sam.SamWrapper` does -- the prompt
translation, the staleness guard, the selective precision cast -- applies here unchanged,
and this subclass differs from it in exactly one respect: how the module is built.

``sam_model_registry`` cannot build a student, because the registry's entries hardcode
ViT-B, ViT-L and ViT-H trunk geometry. So :func:`build_student_sam` transcribes upstream's
``_build_sam`` with the trunk replaced, and ``SamWrapper.__init__`` is deliberately **not**
called -- it would go to the registry and fail. Every attribute that class's methods read is
set explicitly below instead.

**The student's architecture is not inferred from the weights.** It comes from the config's
``params.student_params``, which ``rum-trainer export`` prints and writes to
``export/rum-runner.yaml`` next to the checkpoint. Inferring it would mean guessing depth
and width from tensor shapes, and guessing wrong gives a model that loads and is not the
one that was trained.
"""

from __future__ import annotations

from pathlib import Path
from typing import Any

import torch
from torch import nn

from ..environment.device import DTYPES, torch_device
from ..errors import ConfigError
from .sam import CAST_SCOPES, DEFAULT_CAST_SCOPE, SUPPORTED_DTYPES, SamWrapper, cast_image_encoder

#: Upstream's ``prompt_embed_dim``: what the encoder's neck projects to, and the width the
#: mask decoder's transformer runs at. The reason both ends agree.
PROMPT_EMBED_DIM = 256
IMAGE_SIZE = 1024
VIT_PATCH_SIZE = 16

#: Variants this wrapper serves. ``SamWrapper`` keeps refusing them, correctly -- it has no
#: student weights. The quantized combinations are declared because the config's schema
#: already names them; a reduced precision here is a post-training cast of these weights,
#: exactly as it is for the baseline.
SUPPORTED_VARIANTS = ("distilled", "distilled_quantized", "quantized_distilled")


def build_student_sam(student_params: dict[str, Any]) -> nn.Module:
    """Upstream's ``_build_sam`` with the ViT trunk replaced by a student.

    The prompt encoder and mask decoder arguments are literals rather than parameters, and
    that is correct rather than lazy: they are **identical for ViT-B, ViT-L and ViT-H** in
    upstream. Only the trunk differs between model types, which is the whole reason a
    student can be slotted in underneath a frozen decoder at all.
    """
    from segment_anything.modeling import (
        ImageEncoderViT,
        MaskDecoder,
        PromptEncoder,
        Sam,
        TwoWayTransformer,
    )

    for required in ("embed_dim", "depth", "num_heads", "global_attn_indexes"):
        if required not in student_params:
            raise ConfigError(
                f"student_params is missing {required!r}. The full block is written to "
                f"export/rum-runner.yaml by `rum-trainer export`; paste it rather than "
                f"reconstructing it"
            )

    embed_dim = int(student_params["embed_dim"])
    num_heads = int(student_params["num_heads"])
    if embed_dim % num_heads != 0:
        raise ConfigError(
            f"student_params embed_dim {embed_dim} is not divisible by num_heads {num_heads}"
        )

    image_size = int(student_params.get("img_size", IMAGE_SIZE))
    patch_size = int(student_params.get("patch_size", VIT_PATCH_SIZE))
    embedding_size = image_size // patch_size

    encoder = ImageEncoderViT(
        img_size=image_size,
        patch_size=patch_size,
        in_chans=3,
        embed_dim=embed_dim,
        depth=int(student_params["depth"]),
        num_heads=num_heads,
        mlp_ratio=float(student_params.get("mlp_ratio", 4.0)),
        out_chans=PROMPT_EMBED_DIM,
        qkv_bias=bool(student_params.get("qkv_bias", True)),
        norm_layer=nn.LayerNorm,
        act_layer=nn.GELU,
        use_abs_pos=True,
        use_rel_pos=bool(student_params.get("use_rel_pos", True)),
        rel_pos_zero_init=True,
        window_size=int(student_params.get("window_size", 14)),
        global_attn_indexes=tuple(student_params["global_attn_indexes"]),
    )
    return Sam(
        image_encoder=encoder,
        prompt_encoder=PromptEncoder(
            embed_dim=PROMPT_EMBED_DIM,
            image_embedding_size=(embedding_size, embedding_size),
            input_image_size=(image_size, image_size),
            mask_in_chans=16,
        ),
        mask_decoder=MaskDecoder(
            num_multimask_outputs=3,
            transformer=TwoWayTransformer(
                depth=2,
                embedding_dim=PROMPT_EMBED_DIM,
                mlp_dim=2048,
                num_heads=8,
            ),
            transformer_dim=PROMPT_EMBED_DIM,
            iou_head_depth=3,
            iou_head_hidden_dim=256,
        ),
        pixel_mean=[123.675, 116.28, 103.53],
        pixel_std=[58.395, 57.12, 57.375],
    )


class DistilledSamWrapper(SamWrapper):
    """:class:`~rum_runner.models.sam.SamWrapper` over a distilled checkpoint.

    Inherits ``encode_image``, ``decode_masks``, ``decode_mask``, ``image_embedding`` and
    the staleness guard. Only construction is overridden.
    """

    def __init__(
        self,
        variant: str = "distilled",
        backend: str = "cpu",
        checkpoint: Path | str | None = None,
        dtype: str = "float32",
        autocast: bool = False,
        multimask_output: bool = False,
        image_size: int = IMAGE_SIZE,
        student_arch: str = "unknown",
        student_params: dict[str, Any] | None = None,
        cast_scope: str = DEFAULT_CAST_SCOPE,
    ):
        if variant not in SUPPORTED_VARIANTS:
            raise ConfigError(
                f"DistilledSamWrapper serves {', '.join(SUPPORTED_VARIANTS)}, not "
                f"{variant!r}. A baseline or a post-training cast of the *original* weights "
                f"is SamWrapper's job; this class exists for checkpoints with a student "
                f"trunk"
            )
        if checkpoint is None:
            raise ConfigError(
                "DistilledSamWrapper needs its checkpoint on disk. `rum-trainer export "
                "--install` places it in the shared artifact cache with a matching .sha256 "
                "sidecar, which is the state in which the asset layer finds it verified"
            )
        if not student_params:
            raise ConfigError(
                "a distilled checkpoint does not describe its own architecture, so "
                "models.<name>.params.student_params is required. `rum-trainer export` "
                "writes the block to export/rum-runner.yaml"
            )
        if autocast:
            raise ConfigError(
                "device.autocast is not implemented by DistilledSamWrapper; it would change "
                "the numbers this wrapper reports, so it is refused rather than ignored"
            )
        if dtype not in SUPPORTED_DTYPES:
            raise ConfigError(
                f"precision {dtype!r} is not implemented; this wrapper supports "
                f"{', '.join(SUPPORTED_DTYPES)}, for the same reason SamWrapper does"
            )
        if cast_scope not in ("none", *CAST_SCOPES):
            raise ConfigError(
                f"cast_scope {cast_scope!r} is not implemented; expected one of "
                f"{', '.join(('none', *CAST_SCOPES))}"
            )
        if dtype != "float32" and cast_scope == "none":
            raise ConfigError(
                f"dtype {dtype!r} with cast_scope 'none' would cast nothing while the run "
                f"recorded a reduced precision"
            )
        if dtype == "float16" and cast_scope == "image_encoder":
            # The same hazard, for the same reason: a student IS upstream's ImageEncoderViT,
            # so it has the same hand-rolled LayerNorm2d in its neck, which overflows to inf
            # in float16 once |x - u| exceeds 256 and silently zeroes embedding channels.
            raise ConfigError(
                "cast_scope 'image_encoder' is refused for float16: the student's neck is "
                "upstream's LayerNorm2d, which overflows to inf in float16 and zeroes "
                "embedding channels with nothing raised. Use 'image_encoder_trunk', or "
                "bfloat16, which has float32's exponent range"
            )

        model = build_student_sam(student_params)
        state = torch.load(Path(checkpoint), map_location="cpu", weights_only=True)
        try:
            model.load_state_dict(state, strict=True)
        except RuntimeError as exc:
            raise ConfigError(
                f"{checkpoint} does not match the student_params this config declares for "
                f"{student_arch!r}. The architecture is taken from the config, not inferred "
                f"from the weights, so this is a config error rather than a bad "
                f"checkpoint:\n{exc}"
            ) from exc

        # Cast before the device move, matching SamWrapper: otherwise the float32 weights
        # and their reduced-precision copy are both resident for a moment.
        if dtype != "float32" and cast_scope != "none":
            cast_image_encoder(model.image_encoder, DTYPES[dtype], scope=cast_scope)
        model.to(device=torch_device(backend))
        model.eval()

        from segment_anything import SamPredictor

        built = int(model.image_encoder.img_size)
        if int(image_size) != built:
            raise ConfigError(
                f"params.image_size is {image_size} but this student is built for {built}; "
                f"SAM's positional embeddings are fixed at that resolution"
            )

        # Every attribute SamWrapper's methods read, set explicitly. Its __init__ is not
        # called because it resolves the module through sam_model_registry, which has no
        # entry for a student.
        self.variant = variant
        self.backend = backend
        self.dtype = dtype
        self.precision = dtype
        self.cast_scope = "none" if dtype == "float32" else cast_scope
        self.multimask_output = multimask_output
        self.model_type = student_arch
        self.checkpoint = Path(checkpoint)
        self.image_size = built
        self._predictor = SamPredictor(model)
        self._generation = 0
        self._current = None
