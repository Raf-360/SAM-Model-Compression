import argparse
import json
import math

from pathlib import Path

import numpy as np
import pandas as pd

from sam_core.evaluation.latency import (
    summarize_latency,
    calculate_ros_latency,
)


def load_json(path):
    with path.open() as file:
        return json.load(file)


def save_json(path, data):
    with path.open("w") as file:
        json.dump(
            data,
            file,
            indent=4,
            allow_nan=False,
        )


def check(condition, description):
    if not condition:
        raise AssertionError(description)

    print(f"[PASS] {description}")


def main():

    parser = argparse.ArgumentParser(
        description="Verify sequential ROS 2 benchmark pipeline"
    )

    parser.add_argument(
        "--directory",
        default="results/ros2_dummy_test/dummy_test_001",
    )

    args = parser.parse_args()

    root = Path(args.directory).resolve()

    publisher_directory = root / "publisher"
    evaluation_directory = root / "evaluation"

    print("\n" + "=" * 60)
    print("ROS 2 PIPELINE VERIFICATION")
    print("=" * 60)

    print("Directory:", root)

    # ==========================================
    # VERIFY REQUIRED FILES
    # ==========================================

    required_files = [
        publisher_directory / "publisher_frames.csv",
        publisher_directory / "publisher_summary.json",
        evaluation_directory / "per_frame.csv",
        evaluation_directory / "per_instance.csv",
        evaluation_directory / "summary.json",
        evaluation_directory / "worst_cases.json",
    ]

    print("\n===== REQUIRED FILES =====")

    for path in required_files:

        check(
            path.is_file(),
            str(path.relative_to(root)),
        )

    # ==========================================
    # LOAD RESULTS
    # ==========================================

    publisher = pd.read_csv(
        publisher_directory / "publisher_frames.csv"
    )

    evaluator = pd.read_csv(
        evaluation_directory / "per_frame.csv"
    )

    instances = pd.read_csv(
        evaluation_directory / "per_instance.csv"
    )

    publisher_summary = load_json(
        publisher_directory / "publisher_summary.json"
    )

    evaluation_summary = load_json(
        evaluation_directory / "summary.json"
    )

    # ==========================================
    # VERIFY EXPERIMENT COMPLETION
    # ==========================================

    print("\n===== EXPERIMENT COMPLETION =====")

    check(
        publisher_summary["run_complete"],
        "Publisher completed successfully",
    )

    check(
        evaluation_summary["run_complete"],
        "Evaluator completed successfully",
    )

    check(
        publisher_summary["failed_frames"] == 0,
        "Publisher reports zero failed frames",
    )

    check(
        evaluation_summary["failed_frames"] == 0,
        "Evaluator reports zero failed frames",
    )

    check(
        evaluation_summary["failed_prompts"] == 0,
        "Zero failed predictions",
    )

    check(
        len(instances)
        == evaluation_summary["expected_prompts"],
        "Correct total prediction count",
    )

    check(
        len(publisher)
        == publisher_summary["requested_frames"],
        "Correct publisher frame count",
    )

    check(
        len(evaluator)
        == evaluation_summary["requested_frames"],
        "Correct evaluation frame count",
    )

    check(
        len(publisher) == len(evaluator),
        "Publisher and evaluator frame counts match",
    )

    # ==========================================
    # VERIFY FRAME IDENTIFIERS
    # ==========================================

    print("\n===== FRAME IDENTIFICATION =====")

    keys = [
        "run_id",
        "model",
        "sequence_id",
        "image_id",
    ]

    check(
        not publisher.duplicated(keys).any(),
        "No duplicate publisher frames",
    )

    check(
        not evaluator.duplicated(keys).any(),
        "No duplicate evaluation frames",
    )

    check(
        not instances.duplicated(
            keys + ["annotation_id", "prompt_type"]
        ).any(),
        "No duplicate predictions",
    )

    combined = evaluator.merge(
        publisher,
        on=keys,
        suffixes=("_evaluation", "_publisher"),
        validate="one_to_one",
    )

    check(
        len(combined) == len(publisher),
        "Publisher and evaluation identifiers match",
    )

    check(
        combined["expected_prompts_evaluation"].equals(
            combined["expected_prompts_publisher"]
        ),
        "Expected prompt counts match",
    )

    check(
        combined["successful_prompts_evaluation"].equals(
            combined["successful_prompts_publisher"]
        ),
        "Successful prompt counts match",
    )

    check(
        (combined["status_evaluation"] == "success").all(),
        "All evaluation frames successful",
    )

    check(
        (combined["status_publisher"] == "success").all(),
        "All publisher frames successful",
    )

    check(
        (instances["status"] == "success").all(),
        "All individual predictions successful",
    )

    # ==========================================
    # VERIFY INDIVIDUAL PREDICTIONS
    # ==========================================

    print("\n===== PREDICTION VALIDATION =====")

    prediction_counts = (
        instances.groupby(keys)
        .size()
        .reset_index(name="actual_prompts")
    )

    counts = evaluator.merge(
        prediction_counts,
        on=keys,
        validate="one_to_one",
    )

    check(
        len(counts) == len(evaluator),
        "Every frame contains predictions",
    )

    check(
        (
            counts["actual_prompts"]
            == counts["expected_prompts"]
        ).all(),
        "Every frame contains the expected number of prompts",
    )

    for metric in [
        "iou",
        "dice",
        "precision",
        "recall",
        "boundary_iou",
    ]:

        values = instances[metric].to_numpy(
            dtype=float
        )

        check(
            np.isfinite(values).all(),
            f"{metric}: finite values",
        )

        check(
            ((values >= 0) & (values <= 1)).all(),
            f"{metric}: values within [0, 1]",
        )

    if "mask_path" in instances.columns:

        check(
            all(
                isinstance(path, str)
                and (evaluation_directory / path).is_file()
                for path in instances["mask_path"]
            ),
            "All prediction mask files exist",
        )

    # ==========================================
    # VERIFY T0-T5 TIMESTAMPS
    # ==========================================

    print("\n===== COMPLETE PIPELINE LATENCY =====")

    combined = combined.sort_values(
        "sequence_id"
    )

    records = []

    previous_t5 = None

    for _, row in combined.iterrows():

        t0 = int(row["t0_ns_publisher"])
        t1 = int(row["t1_ns"])
        t2 = int(row["t2_ns"])
        t3 = int(row["t3_ns"])
        t4 = int(row["t4_ns_evaluation"])
        t5 = int(row["t5_ns"])

        image_id = int(row["image_id"])

        print(f"\nImage: {image_id}")

        check(
            t0 == int(row["t0_ns_evaluation"]),
            "T0 matches between nodes",
        )

        check(
            t4 == int(row["t4_ns_publisher"]),
            "T4 matches between nodes",
        )

        check(
            t0 <= t1 <= t2 <= t3 <= t4 <= t5,
            "T0-T5 timestamps are correctly ordered",
        )

        if previous_t5 is not None:

            check(
                t0 >= previous_t5,
                "No overlapping sequential frames",
            )

        previous_t5 = t5

        metrics = calculate_ros_latency(
            t0,
            t1,
            t2,
            t3,
            t4,
            t5,
        )

        # Confirm that the individual pipeline stages
        # add up to the complete sequential cycle.

        stage_total_ms = sum(
            metrics[key]
            for key in [
                "input_latency_ms",
                "inference_latency_ms",
                "output_latency_ms",
                "evaluation_latency_ms",
                "acknowledgment_latency_ms",
            ]
        )

        check(
            math.isclose(
                stage_total_ms,
                metrics["sequential_cycle_ms"],
                rel_tol=1e-9,
                abs_tol=1e-6,
            ),
            "Pipeline stages sum to complete cycle latency",
        )

        check(
            math.isclose(
                metrics["sequential_cycle_ms"],
                float(row["sequential_cycle_ms"]),
                rel_tol=1e-9,
                abs_tol=1e-6,
            ),
            "Recomputed cycle matches publisher measurement",
        )

        check(
            math.isclose(
                metrics["acknowledgment_latency_ms"],
                float(row["acknowledgment_latency_ms"]),
                rel_tol=1e-9,
                abs_tol=1e-6,
            ),
            "Recomputed acknowledgment latency matches publisher",
        )

        record = {
            "run_id": str(row["run_id"]),
            "model": str(row["model"]),
            "sequence_id": int(row["sequence_id"]),
            "image_id": image_id,
            "expected_prompts": int(
                row["expected_prompts_evaluation"]
            ),
            "t0_ns": t0,
            "t1_ns": t1,
            "t2_ns": t2,
            "t3_ns": t3,
            "t4_ns": t4,
            "t5_ns": t5,
            **metrics,
        }

        records.append(record)

        for key, value in metrics.items():
            print(f"  {key}: {value:.3f} ms")

    check(
        len(records) > 0,
        "Complete pipeline measurements available",
    )

    # ==========================================
    # AGGREGATE PIPELINE LATENCY
    # ==========================================

    metric_names = [
        "input_latency_ms",
        "inference_latency_ms",
        "output_latency_ms",
        "end_to_end_latency_ms",
        "evaluation_latency_ms",
        "evaluated_end_to_end_ms",
        "acknowledgment_latency_ms",
        "sequential_cycle_ms",
    ]

    summary = {
        "run_id": records[0]["run_id"],
        "model": records[0]["model"],
        "completed_frames": len(records),
        "successful_predictions": len(instances),
        "sequential_processing_verified": True,
        "throughput_fps": publisher_summary["throughput_fps"],
        "latency": {},
        "accuracy": {},
        "worst_cases": {},
    }

    comparison_rows = []

    print("\n===== COMPLETE PIPELINE STATISTICS =====")

    for metric in metric_names:

        values = [
            record[metric]
            for record in records
        ]

        statistics = summarize_latency(values)

        summary["latency"][metric] = statistics

        comparison_rows.append({
            "metric": metric,
            **statistics,
        })

        sorted_records = sorted(
            records,
            key=lambda row: row[metric],
            reverse=True,
        )

        tail_1_count = max(
            1,
            math.ceil(len(sorted_records) * 0.01),
        )

        tail_5_count = max(
            1,
            math.ceil(len(sorted_records) * 0.05),
        )

        summary["worst_cases"][metric] = {
            "maximum": sorted_records[0],
            "worst_1_percent": sorted_records[:tail_1_count],
            "worst_5_percent": sorted_records[:tail_5_count],
        }

    table = pd.DataFrame(comparison_rows)

    display_columns = [
        "metric",
        "count",
        "mean_ms",
        "p95_ms",
        "p99_ms",
        "max_ms",
        "slowest_1_percent_mean_ms",
    ]

    print(
        table[display_columns].to_string(
            index=False,
            float_format=lambda value: f"{value:.3f}",
        )
    )

    # ==========================================
    # SEGMENTATION ACCURACY SUMMARY
    # ==========================================

    print("\n===== SEGMENTATION ACCURACY =====")

    accuracy_rows = []

    for prompt_type, group in instances.groupby(
        "prompt_type"
    ):

        metrics = {
            "prompt_type": str(prompt_type),
            "count": int(len(group)),
        }

        for metric in [
            "iou",
            "dice",
            "precision",
            "recall",
            "boundary_iou",
        ]:

            values = group[metric].to_numpy(
                dtype=float
            )

            tail_count = max(
                1,
                math.ceil(len(values) * 0.01),
            )

            metrics[f"mean_{metric}"] = float(
                np.mean(values)
            )

            metrics[f"min_{metric}"] = float(
                np.min(values)
            )

            metrics[f"lowest_1_percent_{metric}"] = float(
                np.mean(np.sort(values)[:tail_count])
            )

        summary["accuracy"][str(prompt_type)] = metrics

        accuracy_rows.append(metrics)

    accuracy_table = pd.DataFrame(accuracy_rows)

    print(
        accuracy_table[
            [
                "prompt_type",
                "count",
                "mean_iou",
                "mean_dice",
                "mean_precision",
                "mean_recall",
                "mean_boundary_iou",
            ]
        ].to_string(index=False)
    )

    # ==========================================
    # SAVE COMBINED RESULTS
    # ==========================================

    pd.DataFrame(records).to_csv(
        root / "combined_pipeline_latency.csv",
        index=False,
    )

    table.to_csv(
        root / "combined_latency_statistics.csv",
        index=False,
    )

    accuracy_table.to_csv(
        root / "combined_accuracy_statistics.csv",
        index=False,
    )

    save_json(
        root / "combined_pipeline_summary.json",
        summary,
    )

    print("\n===== GENERATED FILES =====")

    for filename in [
        "combined_pipeline_latency.csv",
        "combined_latency_statistics.csv",
        "combined_accuracy_statistics.csv",
        "combined_pipeline_summary.json",
    ]:
        print(root / filename)

    print("\n" + "=" * 60)
    print("ALL ROS 2 PIPELINE CHECKS PASSED")
    print("=" * 60)


if __name__ == "__main__":
    main()
