import sys
import json
import shutil
from pathlib import Path
from collections import Counter

import torch
import onnx

ROOT = Path(__file__).resolve().parents[1]

SOURCE = ROOT / "models/baseline/export"
TARGET = ROOT / "models/quantized_onnx/export"

sys.path.insert(0, str(SOURCE))

from rr_segmenter import core

print("=" * 60)
print("SAM ViT-B BF16 ONNX EXPORT")
print("=" * 60)

# --------------------------------------------------
# 1. Check GPU compatibility
# --------------------------------------------------

assert torch.cuda.is_available(), "CUDA is unavailable"
assert torch.cuda.is_bf16_supported(), "BF16 is unsupported"

print("GPU:", torch.cuda.get_device_name(0))

# --------------------------------------------------
# 2. Create directories
# --------------------------------------------------

(TARGET / "onnx").mkdir(parents=True, exist_ok=True)

shutil.copytree(
    SOURCE / "rr_segmenter",
    TARGET / "rr_segmenter",
    dirs_exist_ok=True,
    ignore=shutil.ignore_patterns("__pycache__", "*.pyc")
)

# --------------------------------------------------
# 3. Load the original SAM model
# --------------------------------------------------

checkpoint = SOURCE / "weights/sam_vit_b_01ec64.pth"

sam = core.build_sam(
    model_type="vit_b",
    checkpoint=str(checkpoint),
    backend="cuda",
    dtype="bfloat16",
    scope="image_encoder_trunk"
)

sam.eval()

print("\nMODEL PRECISION")

print("Patch embedding:",
      next(sam.image_encoder.patch_embed.parameters()).dtype)

print("Transformer:",
      next(sam.image_encoder.blocks.parameters()).dtype)

print("Encoder neck:",
      next(sam.image_encoder.neck.parameters()).dtype)

print("Mask decoder:",
      next(sam.mask_decoder.parameters()).dtype)

# --------------------------------------------------
# 4. Preserve the original ONNX interface
# --------------------------------------------------

original = onnx.load(
    SOURCE / "onnx/encoder.onnx",
    load_external_data=False
)

input_names = [x.name for x in original.graph.input]
output_names = [x.name for x in original.graph.output]

del original

dummy_input = torch.zeros(
    (1, 3, 1024, 1024),
    dtype=torch.float32,
    device="cuda"
)

encoder_path = TARGET / "onnx/encoder.onnx"

# --------------------------------------------------
# 5. Export the BF16 encoder
# --------------------------------------------------

print("\nExporting BF16 ONNX encoder...")

with torch.no_grad():
    torch.onnx.export(
        sam.image_encoder,
        dummy_input,
        str(encoder_path),
        export_params=True,
        opset_version=22,
        do_constant_folding=True,
        input_names=input_names,
        output_names=output_names,
        dynamo=False
    )

print("Encoder exported:", encoder_path)

# --------------------------------------------------
# 6. Copy the original FP32 decoder
# --------------------------------------------------

shutil.copy2(
    SOURCE / "onnx/decoder.onnx",
    TARGET / "onnx/decoder.onnx"
)

# --------------------------------------------------
# 7. Create the new model bundle
# --------------------------------------------------

with open(SOURCE / "bundle.json") as f:
    bundle = json.load(f)

bundle["model"]["name"] = "sam-vit-b-bf16-onnx"
bundle["model"]["variant"] = "quantized"
bundle["model"]["precision"] = "bfloat16"
bundle["model"]["cast_scope"] = "image_encoder_trunk"

bundle["onnx"]["precision"] = "mixed_bfloat16_float32"
bundle["onnx"]["encoder_opset"] = 22
bundle["onnx"]["decoder_opset"] = 17
bundle["onnx"]["encoder"] = "onnx/encoder.onnx"
bundle["onnx"]["decoder"] = "onnx/decoder.onnx"
bundle["onnx"]["status"] = "ok"

# Preserve the original checkpoint as a symbolic link.
weight_path = Path(bundle["weights"]["path"])
target_weight = TARGET / weight_path

target_weight.parent.mkdir(parents=True, exist_ok=True)

if not target_weight.exists():
    target_weight.symlink_to(
        (SOURCE / weight_path).resolve()
    )

# Do not inherit the FP32 benchmark results.
bundle.pop("results", None)
bundle.pop("source_run", None)

with open(TARGET / "bundle.json", "w") as f:
    json.dump(bundle, f, indent=2)

# --------------------------------------------------
# 8. Validate ONNX files and inspect precision
# --------------------------------------------------

for filename in ["encoder.onnx", "decoder.onnx"]:

    path = TARGET / "onnx" / filename

    onnx.checker.check_model(str(path))

    model = onnx.load(str(path))

    types = Counter(
        onnx.TensorProto.DataType.Name(t.data_type)
        for t in model.graph.initializer
    )

    print(f"\n{filename}")
    print(f"Size: {path.stat().st_size / 1024**2:.2f} MiB")

    for dtype, count in types.items():
        print(f"  {dtype}: {count} tensors")

    if filename == "encoder.onnx":
        assert types["BFLOAT16"] > 0, \
            "No BF16 weights found in exported encoder"

    del model

print("\nBF16 ONNX EXPORT COMPLETE")
print("Bundle:", TARGET)
