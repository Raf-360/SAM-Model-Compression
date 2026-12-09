"""Offline evaluation reports with the original benchmark statistics."""
import json
from pathlib import Path
import numpy as np
from sam_core.evaluation.streaming_csv import read_rows
from sam_core.evaluation.latency import summarize_latency
from sam_core.evaluation.tail_analysis import analyze_worst_cases


def save_json(path, data):
    temporary = path.with_suffix(path.suffix + ".tmp")
    with temporary.open("w", encoding="utf-8") as file:
        json.dump(data, file, indent=4, allow_nan=False)
    temporary.replace(path)


def write_evaluation_reports(output, run_id, model_name, requested_frames, expected_prompts, prompt_types):
    output = Path(output)
    frame_rows = list(read_rows(output / "per_frame.csv"))
    instance_rows = list(read_rows(output / "per_instance.csv"))
    summary = {
        "run_id": run_id,
        "model": model_name,
        "mode": "ros2_sequential",
        "requested_frames": requested_frames,
        "completed_frames": len(frame_rows),
        "failed_frames": sum(
            row["status"] != "success"
            for row in frame_rows
        ),
        "expected_prompts": expected_prompts,
        "successful_prompts": sum(
            row["status"] == "success"
            for row in instance_rows
        ),
        "failed_prompts": sum(
            row["status"] == "failed"
            for row in instance_rows
        ),
        "prompt_metrics": {},
        "latency": {},
    }

    summary["run_complete"] = (
        summary["completed_frames"]
        == summary["requested_frames"]
        and len(instance_rows)
        == summary["expected_prompts"]
        and summary["failed_prompts"] == 0
        and summary["failed_frames"] == 0
    )

    for prompt_type in prompt_types:

        rows = [
            row
            for row in instance_rows
            if row["prompt_type"] == prompt_type
        ]

        if not rows:
            continue

        successful = [
            row
            for row in rows
            if row["status"] == "success"
        ]

        metrics = {
            "count": len(rows),
            "successful": len(successful),
            "failed": len(rows) - len(successful),
        }

        for key in [
            "iou",
            "dice",
            "precision",
            "recall",
            "boundary_iou",
            "success_50",
            "success_75",
        ]:

            metrics[f"mean_{key}"] = float(
                np.mean([row[key] for row in rows])
            )

        iou_values = sorted(
            row["iou"]
            for row in rows
        )

        tail_count = max(
            1,
            int(np.ceil(len(iou_values) * 0.01)),
        )

        metrics["min_iou"] = float(
            iou_values[0]
        )

        metrics["lowest_1_percent_mean_iou"] = float(
            np.mean(iou_values[:tail_count])
        )

        metrics["decoder_latency"] = summarize_latency([
            row["decoder_ms"]
            for row in successful
        ])

        metrics["evaluation_latency"] = summarize_latency([
            row["evaluation_ms"]
            for row in successful
        ])

        summary["prompt_metrics"][prompt_type] = metrics

    for metric in [
        "encoder_ms",
        "decoder_total_ms",
        "input_latency_ms",
        "inference_latency_ms",
        "output_latency_ms",
        "end_to_end_latency_ms",
        "evaluation_latency_ms",
        "evaluated_end_to_end_ms",
    ]:

        values = [
            row[metric]
            for row in frame_rows
            if row.get(metric) is not None
        ]

        summary["latency"][metric] = (
            summarize_latency(values)
        )

    save_json(
        output / "summary.json",
        summary,
    )

    worst_cases = analyze_worst_cases(
        frame_rows,
        instance_rows,
    )

    save_json(
        output / "worst_cases.json",
        worst_cases,
    )
    return summary
