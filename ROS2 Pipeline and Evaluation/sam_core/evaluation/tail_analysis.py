import math

import numpy as np


def get_tail_records(
    rows,
    metric,
    percentage=1,
    largest=True,
):

    if not 0 < percentage <= 100:
        raise ValueError("Invalid tail percentage.")

    valid_rows = []

    for row in rows:

        value = row.get(metric)

        if value is None:
            continue

        try:
            value = float(value)
        except (TypeError, ValueError):
            continue

        if not np.isfinite(value):
            continue

        valid_rows.append(row)

    if not valid_rows:
        return []

    sorted_rows = sorted(
        valid_rows,
        key=lambda row: float(row[metric]),
        reverse=largest,
    )

    count = max(
        1,
        math.ceil(
            len(sorted_rows) * percentage / 100
        ),
    )

    return sorted_rows[:count]


def analyze_worst_cases(frame_rows, instance_rows):

    results = {
        "frame_latency": {},
        "prompt_latency": {},
        "accuracy": {},
    }

    frame_metrics = [

        "encoder_ms",
        "inference_ms",
        "frame_ms",
        "input_latency_ms",
        "output_latency_ms",
        "end_to_end_latency_ms",
        "evaluation_latency_ms",
        "acknowledgment_latency_ms",
        "sequential_cycle_ms",

    ]

    for metric in frame_metrics:

        results["frame_latency"][metric] = {

            "worst_1_percent": get_tail_records(
                frame_rows, metric, 1, True
            ),

            "worst_5_percent": get_tail_records(
                frame_rows, metric, 5, True
            ),

            "maximum": get_tail_records(
                frame_rows, metric, 0.000001, True
            ),

        }

    # Keep box and point predictions separate.

    prompt_types = sorted({
        row["prompt_type"]
        for row in instance_rows
    })

    for prompt_type in prompt_types:

        rows = [
            row for row in instance_rows
            if row["prompt_type"] == prompt_type
        ]

        successful = [
            row for row in rows
            if row.get("status") == "success"
        ]

        results["prompt_latency"][prompt_type] = {}

        for metric in ["decoder_ms", "evaluation_ms"]:

            results["prompt_latency"][prompt_type][metric] = {

                "worst_1_percent": get_tail_records(
                    successful, metric, 1, True
                ),

                "worst_5_percent": get_tail_records(
                    successful, metric, 5, True
                ),

            }

        results["accuracy"][prompt_type] = {}

        for metric in [
            "iou",
            "dice",
            "precision",
            "recall",
            "boundary_iou",
        ]:

            results["accuracy"][prompt_type][metric] = {

                "worst_1_percent": get_tail_records(
                    rows, metric, 1, False
                ),

                "worst_5_percent": get_tail_records(
                    rows, metric, 5, False
                ),

            }

    results["failed_frames"] = [
        row for row in frame_rows
        if row.get("status") != "success"
    ]

    results["failed_predictions"] = [
        row for row in instance_rows
        if row.get("status") != "success"
    ]

    return results
