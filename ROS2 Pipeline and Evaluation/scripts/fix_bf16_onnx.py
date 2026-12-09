import shutil
import onnx

from pathlib import Path
from collections import Counter
from onnx import helper, TensorProto

ROOT = Path(__file__).resolve().parents[1]

MODEL_PATH = (
    ROOT / "models/quantized_onnx/export/onnx/encoder.onnx"
)

BACKUP_PATH = MODEL_PATH.with_name("encoder_original.onnx")

print("=" * 60)
print("BF16 ONNX COMPATIBILITY PATCH")
print("=" * 60)

# Preserve original BF16 export.
if not BACKUP_PATH.exists():
    shutil.copy2(MODEL_PATH, BACKUP_PATH)

model = onnx.load(str(BACKUP_PATH))

# All SAM transformer Einsum operations in this
# selective BF16 export are expected to use BF16.
FP32_OPERATORS = {
    "Einsum",
}

new_nodes = []
patched = Counter()

for index, node in enumerate(model.graph.node):

    if node.op_type not in FP32_OPERATORS:
        new_nodes.append(node)
        continue

    name = node.name or f"{node.op_type}_{index}"

    print(f"Patching: {name}")

    # Cast inputs to FP32.
    for i, original_input in enumerate(list(node.input)):

        if not original_input:
            continue

        cast_input = f"{name}_input_{i}_fp32"

        new_nodes.append(
            helper.make_node(
                "Cast",
                inputs=[original_input],
                outputs=[cast_input],
                to=TensorProto.FLOAT,
                name=f"{name}_cast_input_{i}"
            )
        )

        node.input[i] = cast_input

    # Preserve original output names.
    original_outputs = list(node.output)

    for i, output in enumerate(original_outputs):
        node.output[i] = f"{name}_output_{i}_fp32"

    new_nodes.append(node)

    # Cast outputs back to BF16.
    for i, output in enumerate(original_outputs):

        new_nodes.append(
            helper.make_node(
                "Cast",
                inputs=[node.output[i]],
                outputs=[output],
                to=TensorProto.BFLOAT16,
                name=f"{name}_cast_output_{i}"
            )
        )

    patched[node.op_type] += 1

# Replace graph nodes.
del model.graph.node[:]
model.graph.node.extend(new_nodes)

# Validate before replacing the working file.
print("\n========== VALIDATION ==========")

onnx.checker.check_model(
    model,
    full_check=True
)

print("Graph validation successful.")

onnx.save(model, str(MODEL_PATH))

print("\n========== PATCH SUMMARY ==========")

for operator, count in patched.items():
    print(f"{operator}: {count} operations patched")

types = Counter(
    TensorProto.DataType.Name(t.data_type)
    for t in model.graph.initializer
)

print("\nWeight precision:")

for dtype, count in types.items():
    print(f"  {dtype}: {count}")

print(
    f"\nModel size: "
    f"{MODEL_PATH.stat().st_size / 1024**2:.2f} MiB"
)

print("\nBF16 ONNX PATCH COMPLETE")
