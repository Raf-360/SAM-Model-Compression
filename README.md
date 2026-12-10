# Segment Anything Model Compression and ROS 2 Evaluation

## Project Overview

This project investigates the effects of model compression on the
Segment Anything Model (SAM) within a Robot Operating System 2
(ROS 2) perception pipeline.

The primary objective is to evaluate the trade-offs between
segmentation accuracy, inference latency, computational efficiency,
and resource utilization for potential robotic perception
applications.

The project focuses on knowledge distillation and quantization
as methods of reducing the computational requirements of SAM
while maintaining segmentation performance.

This project was developed as part of graduate-level robotics
coursework at Texas Tech University.

## Related Project Repositories

The project consists of three repositories responsible for
different components of the model optimization and evaluation
process.

| Repository | Purpose |
|---|---|
| [SAM-Model-Compression](https://github.com/Raf-360/SAM-Model-Compression) | ROS 2 perception pipeline and benchmarking |
| [Rum-Runner](https://github.com/SomeRandomTV/Rum-Runner) | Model evaluation and quantization |
| [Rum-Trainer](https://github.com/SomeRandomTV/Rum-Trainer) | Model training and knowledge distillation |

## Project Objectives

- Investigate model quantization and knowledge distillation.
- Integrate baseline and compressed SAM models into ROS 2.
- Develop a repeatable robotic perception evaluation framework.
- Evaluate segmentation accuracy using the COCO validation dataset.
- Measure inference latency and end-to-end pipeline performance.
- Compare computational resource utilization.
- Evaluate model performance against a computational efficiency budget.
- Investigate the feasibility of compressed models for robotic perception.

## Evaluated Models

The ROS 2 pipeline supports the following SAM model variants.

| Model | Identifier | Architecture | Backend | Precision |
|---|---|---|---|---|
| Baseline PyTorch | `baseline_pytorch` | ViT-B | PyTorch | FP32 |
| Baseline ONNX | `baseline_onnx` | ViT-B | ONNX Runtime | FP32 |
| Quantized ONNX | `quantized_onnx` | ViT-B | ONNX Runtime | Mixed BF16/FP32 |
| Distilled PyTorch | `distilled_pytorch` | ViT-T | PyTorch | FP32 |

An initial evaluation was also conducted using the pretrained
ViT-B, ViT-L, and ViT-H models to establish a computational
performance baseline.

Based on the initial measurements, ViT-B was selected as the
reference architecture for the model compression experiments.

## ROS 2 Pipeline and Evaluation

The ROS 2 pipeline provides a controlled benchmarking environment
in which each model processes consistent images, prompts, and
ground-truth annotations.

The pipeline operates sequentially, meaning that the next image
is not published until the evaluation node acknowledges the
completion of the current image.

This allows individual frame processing times to be evaluated
independently while preventing the accumulation of unprocessed
images.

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
    F -. Acknowledgment .-> B
```

### ROS 2 Packages

| Package | Purpose |
|---|---|
| `benchmark_interfaces` | Custom ROS 2 message definitions |
| `dataset_publisher` | Publishes COCO images and associated prompts |
| `sam_inference` | Performs SAM model inference |
| `evaluation_node` | Evaluates predicted masks and records performance metrics |
| `experiment_manager` | Coordinates experimental execution |
| `visualization_node` | Supports image and segmentation visualization |
| `benchmark_bringup` | Provides pipeline launch configurations |

### ROS 2 Topics

| Topic | Purpose |
|---|---|
| `/benchmark/input` | Publishes input images and prompts |
| `/sam/predictions` | Publishes segmentation predictions |
| `/benchmark/frame_done` | Acknowledges completed frame processing |
| `/benchmark/status` | Communicates benchmark status |
| `/benchmark/metrics` | Communicates evaluation metrics |
| `/camera/image_raw` | Original image visualization |
| `/sam/overlay` | Segmentation overlay visualization |

### Pipeline Features

- ROS 2 publisher and subscriber communication.
- Sequential image processing.
- Bounding-box and point-based prompts.
- PyTorch and ONNX Runtime inference.
- CPU and GPU execution.
- Timestamp-based latency measurements.
- Automated segmentation evaluation.
- Computational resource monitoring.
- Incremental CSV result generation.
- Automated benchmark execution.

## Qualitative Segmentation Results

The following example demonstrates the segmentation performance
of the baseline Segment Anything Model using a sample image
from the COCO 2017 validation dataset.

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
segmentation model, while the binary masks represent the
predicted object regions used during quantitative evaluation.

Only representative examples are included to minimize
repository storage requirements.

## Quantitative Experimental Results

The following results were obtained from the ROS 2 perception
benchmark using the COCO 2017 validation dataset and an NVIDIA
GeForce RTX 4060 GPU.

### Model Performance Comparison

| Metric | Baseline ViT-B | Distilled ViT-T | Quantized ViT-B |
|---|---:|---:|---:|
| Mean End-to-End Latency (ms) | 321 | **122** | 221 |
| P99 End-to-End Latency (ms) | 495 | **299** | 422 |
| Mean Encoder Latency (ms) | 242 | **49** | 134 |
| Mean Decoder Latency (ms) | 38 | **37** | 44 |
| Mean GPU Memory (MiB) | 5,060 | **2,569** | 5,192 |
| Mean Inference RAM (MiB) | **1,851** | 1,867 | 2,138 |
| Box-Prompt mIoU | **0.781** | 0.752 | **0.781** |
| Point-Prompt mIoU | **0.551** | 0.521 | **0.551** |
| Mean Latency Reduction | Reference | **62.0%** | 31.2% |
| GPU Memory Reduction | Reference | **49.2%** | -2.6% |

### Primary Findings

- Knowledge distillation reduced mean end-to-end latency by
  approximately 62%.

- The distilled model reduced mean GPU memory consumption by
  approximately 49%.

- The quantized ONNX model reduced mean latency by approximately
  31% while maintaining comparable segmentation accuracy to
  the PyTorch baseline.

- Quantization did not reduce measured GPU memory consumption
  in the evaluated implementation.

- Bounding-box prompts consistently provided higher segmentation
  accuracy than point prompts.

- Reducing image encoder latency increased the relative
  contribution of the mask decoder and other pipeline stages.

These results demonstrate the trade-offs between segmentation
accuracy, computational efficiency, and hardware resource
utilization.

The quantized ONNX comparison also includes a change in inference
backend relative to the PyTorch baseline. Therefore, the measured
improvements cannot be attributed exclusively to quantization.

## Computational Efficiency Budget

The initial pretrained model evaluation was used to establish
a computational baseline and identify performance bottlenecks.

| Pretrained Model | Mean Encoder Latency (ms) |
|---|---:|
| ViT-B | 253.1 |
| ViT-L | 606.9 |
| ViT-H | 1,048.9 |

Following the final ROS 2 evaluation, a provisional efficiency
budget was defined retrospectively to evaluate the feasibility
of the compressed models for low-rate robotic perception.

A target prediction update rate of 5 Hz corresponds to a
processing deadline of 200 ms per prediction.

| Metric | Provisional Budget |
|---|---:|
| Prediction Update Rate | 5 Hz |
| Mean End-to-End Latency | <= 200 ms |
| P99 End-to-End Latency | <= 200 ms |
| Mean GPU Memory | <= 4,096 MiB |
| Box-Prompt mIoU | >= 0.750 |

## Evaluation Metrics

### Segmentation Accuracy

| Metric | Description |
|---|---|
| IoU | Intersection over Union between the predicted and ground-truth masks |
| mIoU | Mean Intersection over Union |
| Dice | Dice Similarity Coefficient |
| Precision | Fraction of predicted positive pixels that are correct |
| Recall | Fraction of ground-truth positive pixels correctly predicted |
| Boundary IoU | Segmentation boundary accuracy |
| Mask AP | Class-agnostic mask average precision |

Mask average precision was included in the standalone pretrained
model evaluation. True COCO mAP is not implemented in the current
ROS 2 streaming evaluator.

### Computational Performance

| Metric | Description |
|---|---|
| Encoder Latency | Time required to generate image embeddings |
| Decoder Latency | Time required to generate segmentation masks |
| Inference Latency | Time required to complete model inference |
| Communication Latency | ROS 2 message transmission overhead |
| Evaluation Latency | Time required to evaluate predicted masks |
| End-to-End Latency | Time from image publication to prediction reception |
| Sequential Cycle Latency | Total processing time, including evaluation and acknowledgment |
| P50 Latency | Median processing latency |
| P95 Latency | Latency at or below which 95% of measurements fall |
| P99 Latency | Latency at or below which 99% of measurements fall |
| FPS | Image processing throughput |
| Dropped Frames | Published frames that fail to complete processing |

### Resource Utilization

- CPU utilization.
- GPU utilization.
- System memory consumption.
- GPU memory consumption.

### ROS 2 Latency Measurement

Six timestamps are used to evaluate the performance of the
ROS 2 perception pipeline.

| Timestamp | Description |
|---|---|
| T0 | Image publication by the dataset publisher |
| T1 | Image reception by the SAM inference node |
| T2 | Publication of the segmentation prediction |
| T3 | Reception of the prediction by the evaluation node |
| T4 | Completion of the segmentation evaluation |
| T5 | Reception of the acknowledgment by the dataset publisher |

The primary pipeline latency measurements are calculated as:

- End-to-End Prediction Latency: `T3 - T0`
- Evaluated End-to-End Latency: `T4 - T0`
- Sequential Cycle Latency: `T5 - T0`

These measurements allow model inference performance to be
distinguished from communication, evaluation, and acknowledgment
overhead.

CPU-based evaluation was also performed to investigate
model performance without GPU acceleration.

Hardware and software metadata are collected during benchmark
execution to provide additional information about the
experimental environment.

## Repository Structure

```text
SAM-Model-Compression/
├── README.md
├── .gitignore
└── ROS2 Pipeline and Evaluation/
    ├── activate.sh
    ├── config/
    │   ├── experiment.yaml
    │   ├── experiment_full.yaml
    │   └── models.yaml
    ├── datasets/
    ├── manifests/
    │   ├── coco_fixed_manifest.json
    │   └── coco_full_manifest.json
    ├── models/
    │   ├── baseline/
    │   ├── distilled/
    │   └── quantized_onnx/
    ├── results/
    ├── ros2_ws/
    │   └── src/
    │       ├── benchmark_bringup/
    │       ├── benchmark_interfaces/
    │       ├── dataset_publisher/
    │       ├── evaluation_node/
    │       ├── experiment_manager/
    │       ├── sam_inference/
    │       └── visualization_node/
    ├── sam_core/
    ├── scripts/
    │   ├── setup_ros2_env.sh
    │   ├── run_ros2_benchmark.py
    │   ├── generate_manifest.py
    │   ├── export_bf16_onnx.py
    │   └── fix_bf16_onnx.py
    ├── tests/
    ├── requirements_cpu.txt
    ├── requirements_cpu_local.txt
    └── requirements_cuda_common.txt
```

The dataset directory, model binaries, and generated
environment files must be configured locally before
benchmark execution.

## Prerequisites

Before executing the ROS 2 benchmark, ensure that the
following requirements have been configured:

- Ubuntu Linux.
- ROS 2 Lyrical.
- Python virtual environment.
- Required Python dependencies.
- Built ROS 2 workspace.
- COCO 2017 validation dataset.
- Required SAM model weights.
- NVIDIA drivers and CUDA support for GPU execution.

The project uses the following Python virtual environments:

| Environment | Purpose |
|---|---|
| `.venv` | CPU-based execution |
| `.venv_cuda` | NVIDIA GPU-based execution |

The setup script assumes that the selected environment
has already been created and configured.

## Model Weights

The pretrained baseline ViT-B checkpoint can be obtained
from the official Segment Anything Model repository.

- [Download SAM ViT-B Weights](https://dl.fbaipublicfiles.com/segment_anything/sam_vit_b_01ec64.pth)

The following model files are required for the corresponding
benchmark variants.

```text
models/
├── baseline/
│   └── export/
│       ├── weights/
│       │   └── sam_vit_b_01ec64.pth
│       └── onnx/
│           ├── encoder.onnx
│           └── decoder.onnx
├── distilled/
│   └── export/
│       └── sam_vit_t_distilled_from_vit_b.pth
└── quantized_onnx/
    └── export/
        └── onnx/
            ├── encoder.onnx
            └── decoder.onnx
```

The model evaluation, distillation, and quantization
implementations are available through the related project
repositories.

The exact distilled checkpoint and ONNX exports used during
the reported experiments must be obtained separately or
reproduced using the corresponding model export procedures.

These model binaries are not included in this repository
due to their storage requirements.

## Getting Started

### 1. Navigate to the Project Directory

After downloading and extracting the repository from GitHub,
open a Linux terminal and navigate to the project directory.

```bash
cd ~/Downloads/SAM-Model-Compression-main
cd "ROS2 Pipeline and Evaluation"
```

If the repository was extracted to a different location,
modify the directory path accordingly.

Alternatively, the repository can be cloned directly
from GitHub.

```bash
git clone https://github.com/Raf-360/SAM-Model-Compression.git

cd "SAM-Model-Compression/ROS2 Pipeline and Evaluation"
```

### 2. Initialize the ROS 2 Environment

For NVIDIA GPU-based execution:

```bash
source scripts/setup_ros2_env.sh cuda
```

For CPU-based execution:

```bash
source scripts/setup_ros2_env.sh cpu
```

For automatic hardware detection:

```bash
source scripts/setup_ros2_env.sh
```

The setup script performs the following operations:

- Activates the selected Python virtual environment.
- Sources the ROS 2 installation.
- Sources the ROS 2 workspace.
- Configures the project environment variables.
- Configures the ROS 2 communication domain.
- Displays the current execution environment.

### 3. Execute the ROS 2 Pipeline

The following command performs a small benchmark using
10 images from the COCO validation dataset.

This is recommended to verify that the pipeline is
functioning correctly before performing a full evaluation.

```bash
python -u -m scripts.run_ros2_benchmark \
    --config config/experiment_full.yaml \
    --models baseline_pytorch \
    --max-images 10 \
    --repetitions 1 \
    --device cuda \
    --output results/ros2_test \
    --ros-domain-id 42
```

The benchmark runner automatically initializes and manages
the dataset publisher, SAM inference node, evaluation node,
and hardware resource monitor.

Individual ROS 2 nodes do not need to be manually launched.

## Benchmark Configuration

### Command Arguments

The benchmark can be customized by modifying the following
command-line arguments.

| Argument | Description |
|---|---|
| `python` | Executes the benchmark using the active Python environment. |
| `-u` | Enables unbuffered output so progress is displayed immediately. |
| `-m scripts.run_ros2_benchmark` | Executes the automated ROS 2 benchmark module. |
| `--config` | Specifies the YAML experiment configuration file. |
| `--models` | Specifies one or more SAM model variants to evaluate. |
| `--max-images` | Maximum number of dataset images evaluated per model and repetition. |
| `--repetitions` | Number of experimental runs performed for each model. |
| `--device` | Specifies CPU or NVIDIA CUDA-based inference. |
| `--output` | Directory where the experimental results are saved. |
| `--ros-domain-id` | Specifies the ROS 2 communication domain used by the benchmark. |

The backslash (`\`) allows the terminal command to be
written across multiple lines for readability.

### Experiment Configuration

The experiment configuration determines the parameters
used throughout benchmark execution.

The primary configuration files are:

| Configuration | Purpose |
|---|---|
| `config/experiment.yaml` | Standard experiment configuration |
| `config/experiment_full.yaml` | Full benchmark configuration |
| `config/models.yaml` | Model architectures, inference backends, precision, and model paths |

These files contain settings for:

- Dataset locations.
- Model selection.
- Prompt generation.
- Warm-up iterations.
- ROS 2 topics and communication settings.
- Evaluation metrics.
- Hardware resource monitoring.
- Experiment output settings.

### Model Selection

The desired model variants can be selected using the
`--models` argument.

Available model identifiers include:

```text
baseline_pytorch
baseline_onnx
distilled_pytorch
quantized_onnx
```

Multiple models can be evaluated sequentially by including
their identifiers in the same benchmark command.

Example:

```bash
--models baseline_pytorch distilled_pytorch quantized_onnx
```

Only the model binaries associated with the selected
variants are required.

### Dataset Size

The number of images evaluated can be adjusted depending
on the intended experiment.

| Argument | Intended Use |
|---|---|
| `--max-images 10` | Initial functionality test |
| `--max-images 100` | Preliminary model evaluation |
| `--max-images 500` | Intermediate benchmark |
| `--max-images 1000` | Extended benchmark |
| `--max-images 5000` | Full dataset benchmark |

Although the COCO 2017 validation dataset contains
5,000 images, the benchmark manifest contains 4,949
eligible images following annotation filtering.

### Experimental Repetitions

The number of repetitions determines how many times each
selected model is evaluated.

| Argument | Intended Use |
|---|---|
| `--repetitions 1` | Single experimental run |
| `--repetitions 3` | Run-to-run variability analysis |
| `--repetitions 5` | Extended repeatability analysis |

Increasing the number of repetitions provides additional
measurements for evaluating performance consistency but
increases the total execution time.

### Execution Device

The inference device can be selected using the
`--device` argument.

For NVIDIA GPU-based inference:

```bash
--device cuda
```

For CPU-based inference:

```bash
--device cpu
```

The selected execution device should correspond to the
Python environment initialized before benchmark execution.

**Note:** The mixed BF16/FP32 quantized ONNX model has not
been validated for CPU-only execution.

### ROS 2 Communication Domain

The following argument specifies the ROS 2 communication
domain used during benchmark execution.

```bash
--ros-domain-id 42
```

Using a separate communication domain helps prevent
interference with other ROS 2 systems operating on
different domains.

When monitoring the pipeline from another terminal,
the same domain ID should be configured.

## Example Benchmark Execution

### Preliminary GPU Benchmark

The following command evaluates all four model variants
using a maximum of 100 images per model.

```bash
source scripts/setup_ros2_env.sh cuda

python -u -m scripts.run_ros2_benchmark \
    --config config/experiment_full.yaml \
    --models baseline_pytorch baseline_onnx distilled_pytorch quantized_onnx \
    --max-images 100 \
    --repetitions 1 \
    --device cuda \
    --output results/ros2_gpu_validation \
    --ros-domain-id 42
```

### Final Report Evaluation

The following command selects the three primary model variants
compared in the final project report.

```bash
source scripts/setup_ros2_env.sh cuda

python -u -m scripts.run_ros2_benchmark \
    --config config/experiment_full.yaml \
    --models baseline_pytorch distilled_pytorch quantized_onnx \
    --max-images 5000 \
    --repetitions 1 \
    --device cuda \
    --output results/ros2_final_evaluation \
    --ros-domain-id 42
```

## Benchmark Execution Process

The automated ROS 2 benchmark follows the process
illustrated below.

```mermaid
flowchart TD
    A[Load Experiment Configuration] --> B[Initialize Selected Model and ROS 2 Nodes]
    B --> C[Perform Warm-up Iterations]
    C --> D[Publish COCO Image and Prompts]
    D --> E[SAM Model Inference]
    E --> F[Evaluate Predicted Masks]
    F --> G[Record Performance Metrics]
    G --> H[Send Acknowledgment]
    H --> I{Remaining Images?}
    I -->|Yes| D
    I -->|No| J{Remaining Models or Repetitions?}
    J -->|Yes| B
    J -->|No| K[Generate Comparison Results]
```

During benchmark execution, frame-level and instance-level
evaluation metrics are incrementally written to CSV files
rather than retained entirely in memory.

Predicted segmentation masks and overlays are not
persistently stored during the full benchmark configuration.

This reduces unnecessary storage requirements and helps
minimize memory accumulation during extended experiments.

## Accessing the Benchmark Results

Experimental results are automatically saved to the
directory specified by the `--output` argument.

Each experiment generates a timestamped subdirectory
to prevent previous benchmark results from being overwritten.

To view the generated GPU benchmark directories:

```bash
ls results/ros2_gpu_full
```

To locate the model comparison files:

```bash
find results/ros2_gpu_full -name "comparison.csv"
```

To locate all generated CSV and JSON files:

```bash
find results/ros2_gpu_full -type f \
    \( -name "*.csv" -o -name "*.json" \)
```

### Generated Results

The generated results include:

- Model comparison summaries.
- Per-frame latency measurements.
- Per-instance segmentation accuracy.
- Encoder and decoder latency.
- End-to-end pipeline latency.
- Sequential cycle latency.
- Latency percentiles.
- Processing throughput.
- Failed frames and predictions.
- CPU and GPU utilization.
- System and GPU memory consumption.
- Hardware and software metadata.
- Experiment configuration snapshots.
- Dataset manifest snapshots.

Numerical results from previously completed experiments
are also available in the repository's results directory.

[View Experimental Results](ROS2%20Pipeline%20and%20Evaluation/results)

## Reproducibility Notes

### Excluded Files

The following files are intended to be excluded from
the repository due to storage requirements or
system-specific configurations:

- Pretrained model weights.
- Exported ONNX model binaries.
- COCO dataset images and annotations.
- Generated segmentation masks.
- Python virtual environments.
- ROS 2 build artifacts.
- Runtime logs and temporary files.

The ROS 2 workspace should be rebuilt locally before
executing the benchmark on a different computer.

## Contributors

**Rafael T. Reyes-Ramirez**

**Alejandro Rubio**
