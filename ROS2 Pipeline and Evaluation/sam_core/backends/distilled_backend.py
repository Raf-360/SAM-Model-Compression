from pathlib import Path

import numpy as np
import torch
import yaml

from torch import nn
from segment_anything import SamPredictor
from segment_anything.modeling import (
    ImageEncoderViT,
    MaskDecoder,
    PromptEncoder,
    Sam,
    TwoWayTransformer,
)


def build_student_sam(student_params):

    prompt_embed_dim = 256

    image_size = int(student_params.get("img_size", 1024))
    patch_size = int(student_params.get("patch_size", 16))
    embedding_size = image_size // patch_size

    encoder = ImageEncoderViT(
        img_size=image_size,
        patch_size=patch_size,
        in_chans=3,
        embed_dim=int(student_params["embed_dim"]),
        depth=int(student_params["depth"]),
        num_heads=int(student_params["num_heads"]),
        mlp_ratio=float(student_params.get("mlp_ratio", 4.0)),
        out_chans=prompt_embed_dim,
        qkv_bias=bool(student_params.get("qkv_bias", True)),
        norm_layer=nn.LayerNorm,
        act_layer=nn.GELU,
        use_abs_pos=True,
        use_rel_pos=bool(student_params.get("use_rel_pos", True)),
        rel_pos_zero_init=True,
        window_size=int(student_params.get("window_size", 14)),
        global_attn_indexes=tuple(
            student_params["global_attn_indexes"]
        ),
    )

    model = Sam(
        image_encoder=encoder,

        prompt_encoder=PromptEncoder(
            embed_dim=prompt_embed_dim,
            image_embedding_size=(
                embedding_size,
                embedding_size,
            ),
            input_image_size=(image_size, image_size),
            mask_in_chans=16,
        ),

        mask_decoder=MaskDecoder(
            num_multimask_outputs=3,
            transformer=TwoWayTransformer(
                depth=2,
                embedding_dim=prompt_embed_dim,
                mlp_dim=2048,
                num_heads=8,
            ),
            transformer_dim=prompt_embed_dim,
            iou_head_depth=3,
            iou_head_hidden_dim=256,
        ),

        pixel_mean=[123.675, 116.28, 103.53],
        pixel_std=[58.395, 57.12, 57.375],
    )

    return model


class DistilledBackend:

    def __init__(
        self,
        checkpoint,
        config_path,
        device="cpu",
    ):

        self.device = torch.device(device)

        checkpoint = Path(checkpoint)
        config_path = Path(config_path)

        with config_path.open("r") as file:
            config = yaml.safe_load(file)

        student_params = config["models"][
            "sam-vit-t-distilled"
        ]["params"]["student_params"]

        print("Building distilled SAM architecture...")

        self.model = build_student_sam(student_params)

        print("Loading distilled checkpoint...")

        state = torch.load(
            checkpoint,
            map_location="cpu",
            weights_only=True,
        )

        self.model.load_state_dict(
            state,
            strict=True,
        )

        self.model.to(self.device)
        self.model.eval()

        self.predictor = SamPredictor(self.model)

        print("Distilled SAM initialized successfully.")

    def encode(self, image):

        with torch.inference_mode():
            self.predictor.set_image(image)

    def predict(
        self,
        box=None,
        points=None,
        labels=None,
        multimask=True,
    ):

        if box is not None:
            box = np.asarray(box, dtype=np.float32)

        if points is not None:
            points = np.asarray(points, dtype=np.float32)

        if labels is not None:
            labels = np.asarray(labels, dtype=np.int32)

        with torch.inference_mode():

            masks, scores, _ = self.predictor.predict(
                point_coords=points,
                point_labels=labels,
                box=box,
                multimask_output=multimask,
            )

        return masks, scores

    def predict_best(self, **kwargs):

        masks, scores = self.predict(**kwargs)

        best = int(np.argmax(scores))

        return masks[best], float(scores[best])

    def release(self):

        self.predictor.reset_image()
        del self.predictor
        del self.model

        if self.device.type == "cuda":
            torch.cuda.empty_cache()
