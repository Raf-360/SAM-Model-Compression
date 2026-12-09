import argparse
import json
import math

from pathlib import Path

import pandas as pd


PROJECT_ROOT = Path(__file__).resolve().parents[1]


def load_json(path):

    with path.open() as file:
        return json.load(file)


def main():

    parser = argparse.ArgumentParser(
        description="Verify completed benchmark results"
    )

    parser.add_argument(
        "--directory",
        default=None,
    )

    args = parser.parse_args()

    if args.directory:

        directory = Path(args.directory).resolve()

    else:

        benchmark_root = (
            PROJECT_ROOT / "results/benchmarks"
        )

        directories = sorted(
            path
            for path in benchmark_root.iterdir()
            if path.is_dir()
        )

        if not directories:
            raise SystemExit("No benchmark results found.")

        directory = directories[-1]

    failures = []

    def check(condition, description):

        if condition:
            print(f"[PASS] {description}")

        else:
            print(f"[FAIL] {description}")
            failures.append(description)

        return condition

    print("\n" + "=" * 60)
    print("BENCHMARK VERIFICATION")
    print("=" * 60)
    print("Directory:", directory)

    required_files = [
        "system_metadata.json",
        "experiment_metadata.json",
        "manifest_snapshot.json",
        "all_summaries.json",
        "comparison.csv",
        "configuration/experiment.yaml",
        "configuration/models.yaml",
    ]

    print("\n===== REQUIRED FILES =====")

    for filename in required_files:

        check(
            (directory / filename).is_file(),
            filename,
        )

    if failures:
        raise SystemExit("Required files are missing.")

    system = load_json(
        directory / "system_metadata.json"
    )

    experiment = load_json(
        directory / "experiment_metadata.json"
    )

    summaries = load_json(
        directory / "all_summaries.json"
    )

    manifest = load_json(
        directory / "manifest_snapshot.json"
    )

    print("\n===== HARDWARE =====")

    cpu = system["hardware"]["cpu"]
    memory = system["hardware"]["memory"]
    gpu = system["hardware"]["gpu"]

    print(
        "Physical CPU cores:",
        cpu.get("physical_cores")
    )

    print(
        "Logical CPU cores:",
        cpu.get("logical_cores")
    )

    print(
        "Total RAM (GiB):",
        memory.get("total_ram_gib")
    )

    print(
        "CUDA available:",
        gpu.get("pytorch_cuda_available")
    )

    print("\n===== SOFTWARE =====")

    software = system["software"]

    print(
        "Python:",
        software.get("python_version")
    )

    print(
        "Kernel:",
        software.get("kernel_version")
    )

    print(
        "PyTorch:",
        software.get("pytorch", {}).get("version")
    )

    print(
        "ONNX Runtime:",
        software.get("onnxruntime", {}).get("version")
    )

    print(
        "OpenCV:",
        software.get("opencv", {}).get("version")
    )

    print(
        "ROS 2:",
        system["ros2"].get("ros_distro")
    )

    print("\n===== CHECKSUMS =====")

    for key in [
        "model_files",
        "source_files",
        "dataset_files",
    ]:

        records = system.get(key, [])

        check(
            len(records) > 0,
            f"{key}: {len(records)} records"
        )

        check(
            all(
                len(row.get("sha256", "")) == 64
                for row in records
            ),
            f"{key}: valid checksum lengths"
        )

    selected_frames = [
        frame
        for frame in manifest["frames"]
        if frame["sequence_id"]
        in experiment["sequence_ids"]
    ]

    expected = {
        (
            frame["sequence_id"],
            frame["image_id"],
            obj["annotation_id"],
            prompt_type,
        )
        for frame in selected_frames
        for obj in frame["annotations"]
        for prompt_type in experiment["prompt_types"]
    }

    print("\n===== EXPERIMENT WORKLOAD =====")

    print("Images:", experiment["image_count"])
    print("Annotations:", experiment["annotation_count"])
    print("Prompts per model:", len(expected))
    print("Models:", experiment["models"])

    check(
        len(expected)
        == experiment["prompt_count_per_model"],
        "Expected prompt count matches manifest"
    )

    check(
        len(summaries)
        == len(experiment["models"])
        * experiment["repetitions"],
        "Expected number of model runs"
    )

    latency_metrics = [
        "mean_ms",
        "p50_ms",
        "p90_ms",
        "p95_ms",
        "p99_ms",
        "p99_9_ms",
        "max_ms",
        "slowest_1_percent_mean_ms",
        "slowest_5_percent_mean_ms",
    ]

    def verify_latency(name, stats):

        if not check(
            stats is not None,
            f"{name}: statistics available"
        ):
            return

        for key in latency_metrics:

            check(
                key in stats
                and math.isfinite(stats[key])
                and stats[key] >= 0,
                f"{name}: {key}"
            )

        if all(key in stats for key in latency_metrics):

            check(
                stats["p50_ms"]
                <= stats["p90_ms"]
                <= stats["p95_ms"]
                <= stats["p99_ms"]
                <= stats["p99_9_ms"]
                <= stats["max_ms"],
                f"{name}: percentile ordering"
            )

            check(
                stats["slowest_1_percent_mean_ms"]
                <= stats["max_ms"] + 1e-9,
                f"{name}: tail mean within maximum"
            )

        print(
            f"  Samples: {stats.get('count')}"
            f" | Mean: {stats.get('mean_ms', 0):.3f} ms"
            f" | P99: {stats.get('p99_ms', 0):.3f} ms"
            f" | Max: {stats.get('max_ms', 0):.3f} ms"
        )

    for summary in summaries:

        model = summary["model"]
        repetition = summary["repetition"]

        run_directory = (
            directory
            / model
            / f"run_{repetition:02d}"
        )

        print("\n" + "=" * 60)
        print("MODEL:", model)
        print("REPETITION:", repetition)
        print("=" * 60)

        run_files = [
            "summary.json",
            "model_metadata.json",
            "per_instance.csv",
            "per_frame.csv",
            "worst_cases.json",
        ]

        available = True

        for filename in run_files:

            if not check(
                (run_directory / filename).is_file(),
                filename
            ):
                available = False

        if not available:
            continue

        instances = pd.read_csv(
            run_directory / "per_instance.csv"
        )

        frames = pd.read_csv(
            run_directory / "per_frame.csv"
        )

        worst_cases = load_json(
            run_directory / "worst_cases.json"
        )

        check(
            summary["run_complete"],
            "Run completed"
        )

        check(
            summary["failed_prompts"] == 0,
            "Zero failed prompts"
        )

        check(
            summary["unprocessed_prompts"] == 0,
            "Zero unprocessed prompts"
        )

        check(
            len(frames) == experiment["image_count"],
            "Correct frame count"
        )

        check(
            len(instances) == len(expected),
            "Correct instance count"
        )

        actual = set(
            instances[
                [
                    "sequence_id",
                    "image_id",
                    "annotation_id",
                    "prompt_type",
                ]
            ].itertuples(index=False, name=None)
        )

        check(
            actual == expected,
            "All predictions match manifest"
        )

        check(
            len(actual) == len(instances),
            "No duplicate predictions"
        )

        print("\n===== FRAME LATENCY =====")

        for key in [
            "encoder_latency",
            "inference_latency",
            "frame_latency",
            "frame_decoder_latency",
            "frame_evaluation_latency",
        ]:

            verify_latency(
                key,
                summary.get(key)
            )

        for prompt_type, metrics in (
            summary["prompt_metrics"].items()
        ):

            print(
                f"\n===== {prompt_type.upper()} PROMPTS ====="
            )

            print("mIoU:", metrics["mean_iou"])
            print("Dice:", metrics["mean_dice"])

            check(
                0 <= metrics["mean_iou"] <= 1,
                "Valid mIoU"
            )

            check(
                0 <= metrics["min_iou"] <= 1,
                "Valid minimum IoU"
            )

            check(
                0 <= metrics["lowest_1_percent_mean_iou"] <= 1,
                "Lowest 1% IoU recorded"
            )

            verify_latency(
                f"{prompt_type} decoder",
                metrics["decoder_latency"]
            )

            verify_latency(
                f"{prompt_type} evaluation",
                metrics["evaluation_latency"]
            )

        print("\n===== WORST-CASE ANALYSIS =====")

        worst_frames = (
            worst_cases["frame_latency"]
            ["frame_ms"]
            ["worst_1_percent"]
        )

        check(
            len(worst_frames) > 0,
            "Worst-case frames recorded"
        )

        for frame in worst_frames:

            print(
                "Image:", frame["image_id"],
                "| Prompts:", frame["expected_prompts"],
                "| Latency:", frame["frame_ms"], "ms"
            )

        check(
            not worst_cases["failed_frames"],
            "No failed or partially failed frames"
        )

        check(
            not worst_cases["failed_predictions"],
            "No failed predictions"
        )

        if experiment["configuration"]["output"]["save_masks"]:

            mask_paths = instances.loc[
                instances["status"] == "success",
                "mask_path"
            ]

            check(
                all(
                    isinstance(path, str)
                    and (run_directory / path).is_file()
                    for path in mask_paths
                ),
                "All successful prediction masks saved"
            )

    print("\n" + "=" * 60)

    if failures:

        print("BENCHMARK VERIFICATION FAILED")
        print("Failed checks:", len(failures))

        for failure in failures:
            print("-", failure)

        raise SystemExit(1)

    print("ALL BENCHMARK CHECKS PASSED")
    print("=" * 60)


if __name__ == "__main__":
    main()
