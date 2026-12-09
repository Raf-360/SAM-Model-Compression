# Segment Anything Model Compression and ROS 2 Evaluation

## Project Overview

This project investigates the effects of model compression on the Segment Anything Model (SAM) within a Robot Operating System 2 (ROS 2) perception pipeline.

The primary objective is to evaluate the trade-offs between segmentation accuracy, inference latency, computational efficiency, and resource utilization for potential robotic perception applications.

This project was developed as part of graduate-level robotics coursework at Texas Tech University.

## Project Objectives

- Investigate model quantization and knowledge distillation.
- Integrate baseline and compressed SAM models into ROS 2.
- Develop a repeatable perception evaluation framework.
- Evaluate segmentation accuracy using COCO val2017.
- Measure inference latency and end-to-end pipeline performance.
- Compare computational resource utilization.
- Investigate the feasibility of compressed models for robotic perception.

## Evaluated Models

| Model | Architecture | Backend | Precision |
|---|---|---|---|
| Baseline PyTorch | ViT-B | PyTorch | FP32 |
| Baseline ONNX | ViT-B | ONNX Runtime | FP32 |
| Quantized ONNX | ViT-B | ONNX Runtime | Mixed BF16/FP32 |
| Distilled PyTorch | ViT-T | PyTorch | FP32 |

## ROS 2 Pipeline and Evaluation

The ROS 2 pipeline provides a controlled benchmarking environment in which each model processes consistent images, prompts, and ground-truth annotations.

### Pipeline Architecture

```mermaid
flowchart LR
    A[COCO Dataset] --> B[Dataset Publisher]
    B --> C[ROS 2 Topics]
    C --> D[SAM Inference Node]
    D --> E[Segmentation Results]
    E --> F[Evaluation Node]
    A --> G[Ground Truth]
    G --> F
    D --> H[Resource Monitoring]
    F --> I[Evaluation Results]
    H --> I
    I --> J[CSV Files]
```

### Pipeline Features

- ROS 2 publisher and subscriber communication.
- Sequential image processing.
- Bounding-box and point-based prompts.
- PyTorch and ONNX Runtime inference.
- CPU and GPU execution.
- Timestamp-based latency measurements.
- Automated segmentation evaluation.
- Computational resource monitoring.
- Automated CSV result generation.

## Evaluation Metrics

### Segmentation Accuracy

| Metric | Description |
|---|---|
| IoU | Intersection over Union |
| mIoU | Mean Intersection over Union |
| Dice | Segmentation mask similarity |
| Mask AP | Class-agnostic mask average precision |

### Computational Performance

| Metric | Description |
|---|---|
| Encoder Latency | Time required to generate image embeddings |
| Decoder Latency | Time required to generate segmentation masks |
| End-to-End Latency | Total perception pipeline latency |
| P95 Latency | 95th percentile latency |
| P99 Latency | 99th percentile latency |
| FPS | Image processing throughput |
| Dropped Frames | Frames not successfully processed |

### Resource Utilization

- CPU utilization
- GPU utilization
- System memory utilization
- GPU memory utilization

## Experimental Environment

| Component | Configuration |
|---|---|
| Operating System | Ubuntu Linux |
| ROS Distribution | ROS 2 Lyrical |
| Programming Language | Python |
| GPU | NVIDIA GeForce RTX 4060 |
| Inference Frameworks | PyTorch and ONNX Runtime |
| GPU Acceleration | NVIDIA CUDA |
| Dataset | COCO val2017 |
| Evaluation Mode | Sequential |

CPU-based evaluation was also performed to investigate performance without GPU acceleration.

## Dataset

The evaluation utilizes the COCO 2017 validation dataset, which contains 5,000 available validation images and corresponding instance segmentation annotations.

Ground-truth annotations are used to generate consistent bounding-box and point prompts and evaluate predicted segmentation masks.

- [COCO Dataset](https://cocodataset.org/)
- [Validation Images](https://images.cocodataset.org/zips/val2017.zip)
- [Training and Validation Annotations](https://images.cocodataset.org/annotations/annotations_trainval2017.zip)

The dataset is not included in this repository due to its size.

## Repository Structure

```text
SAM-Model-Compression/
├── README.md
├── .gitignore
└── ROS2 Pipeline and Evaluation/
    ├── config/
    ├── docs/
    ├── manifests/
    ├── models/
    ├── reference_results/
    ├── results/
    ├── ros2_ws/
    │   └── src/
    ├── sam_core/
    ├── scripts/
    └── tests/
```

## Getting Started

Navigate to the evaluation directory:

```bash
cd "ROS2 Pipeline and Evaluation"
```

Configure the Python environment, ROS 2 workspace, dataset paths, and model weights before executing the benchmark.

Initialize the benchmark environment:

```bash
source scripts/setup_ros2_env.sh
```

### Example GPU Benchmark

```bash
python -u -m scripts.run_ros2_benchmark \
    --config config/experiment_full.yaml \
    --models baseline_pytorch baseline_onnx distilled_pytorch \
    --max-images 100 \
    --repetitions 1 \
    --device cuda \
    --output results/ros2_gpu_validation \
    --ros-domain-id 42
```

### Example CPU Benchmark

```bash
python -u -m scripts.run_ros2_benchmark \
    --config config/experiment_full.yaml \
    --models baseline_pytorch baseline_onnx distilled_pytorch \
    --max-images 100 \
    --repetitions 1 \
    --device cpu \
    --output results/ros2_cpu_validation \
    --ros-domain-id 42
```

## Experimental Results

Numerical benchmark results are available in the results directory.

These include:

- Model comparison summaries.
- Per-frame evaluation metrics.
- Per-instance segmentation metrics.
- Resource utilization samples.
- CPU and GPU benchmark results.
- Mixed-precision model evaluation results.

## Limitations

- Evaluation was conducted on conventional computer hardware rather than an embedded robotic platform.
- Ground-truth prompts were used to isolate segmentation performance.
- Real-world deployment requires an additional automatic prompt-generation mechanism.
- Sequential processing does not fully represent asynchronous robotic workloads.
- Power consumption was not evaluated.
- Physical robotic deployment was outside the scope of this project.

## Future Work

- Deployment on NVIDIA Jetson platforms.
- Automatic prompt generation.
- Live robotic camera integration.
- Asynchronous perception processing.
- Additional model compression techniques.
- Power consumption and energy-efficiency evaluation.
- Physical robotic platform validation.

## Excluded Files

The following files are intentionally excluded:

- Pretrained model weights.
- Exported ONNX model binaries.
- COCO dataset images and annotations.
- Generated segmentation masks.
- Python virtual environments.
- ROS 2 build artifacts.
- Runtime logs and temporary files.

## Contributors

- Rafael T. Reyes - ROS 2 Pipeline
- Alejandro Rubio - Model performance metrics evaluation

## References

- [Segment Anything Model](https://github.com/facebookresearch/segment-anything)
- [MobileSAM](https://github.com/ChaoningZhang/MobileSAM)
- [ROS 2 Documentation](https://docs.ros.org/)
- [COCO Dataset](https://cocodataset.org/)
- [ONNX Runtime](https://onnxruntime.ai/)
- [PyTorch](https://pytorch.org/)


## Qualitative Segmentation Results

The following example demonstrates the segmentation performance
of the baseline Segment Anything Model using a sample image from
the COCO 2017 validation dataset.

Both bounding-box and point prompts are evaluated on the same
image and target object, allowing a direct visual comparison
between the two prompting methods.

### Segmentation Overlays

| Original Image | Bounding-Box Prompt | Point Prompt |
|:---:|:---:|:---:|
| <img src="ROS2%20Pipeline%20and%20Evaluation/results/examples/original.jpg" width="250"> | <img src="ROS2%20Pipeline%20and%20Evaluation/results/examples/box_overlay.png" width="250"> | <img src="ROS2%20Pipeline%20and%20Evaluation/results/examples/point_overlay.png" width="250"> |

### Predicted Segmentation Masks

| Bounding-Box Mask | Point Mask |
|:---:|:---:|
| <img src="ROS2%20Pipeline%20and%20Evaluation/results/examples/box_mask.png" width="350"> | <img src="ROS2%20Pipeline%20and%20Evaluation/results/examples/point_mask.png" width="350"> |

The colored overlays illustrate the regions identified by the
segmentation model, while the binary masks represent the predicted
object regions used during quantitative evaluation.

This example demonstrates the qualitative behavior of the model.
The complete numerical evaluation is available in the results
directory.

Only a representative example is included to minimize repository
storage requirements.

