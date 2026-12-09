import math

import numpy as np


def summarize_latency(values, deadline_ms=None):

    values = np.asarray(
        values,
        dtype=np.float64,
    ).reshape(-1)

    if values.size == 0:
        return None

    if not np.isfinite(values).all():
        raise ValueError("Invalid latency values.")

    if np.any(values < 0):
        raise ValueError("Latency cannot be negative.")

    if deadline_ms is not None and (
        not np.isfinite(deadline_ms) or deadline_ms < 0
    ):
        raise ValueError("Invalid deadline.")

    count = values.size

    sorted_values = np.sort(values)

    # Calculate the number of samples in each tail.
    tail_1_count = max(1, math.ceil(count * 0.01))
    tail_5_count = max(1, math.ceil(count * 0.05))

    slowest_1 = sorted_values[-tail_1_count:]
    slowest_5 = sorted_values[-tail_5_count:]

    mean = float(np.mean(values))
    std = float(np.std(values))

    results = {

        "count": int(count),

        "mean_ms": mean,

        "median_ms": float(np.median(values)),

        "std_ms": std,

        "coefficient_of_variation":
            std / mean if mean > 0 else None,

        "min_ms": float(np.min(values)),

        "max_ms": float(np.max(values)),

        "p50_ms": float(np.percentile(values, 50)),

        "p90_ms": float(np.percentile(values, 90)),

        "p95_ms": float(np.percentile(values, 95)),

        "p99_ms": float(np.percentile(values, 99)),

        "p99_9_ms": float(np.percentile(values, 99.9)),

        "slowest_1_percent_mean_ms":
            float(np.mean(slowest_1)),

        "slowest_1_percent_count":
            int(tail_1_count),

        "slowest_5_percent_mean_ms":
            float(np.mean(slowest_5)),

        "slowest_5_percent_count":
            int(tail_5_count),

        "total_ms": float(np.sum(values)),

        "percentile_method": "linear",

        "tail_rounding": "ceil",

    }

    if deadline_ms is not None:

        violations = int(
            np.count_nonzero(values > deadline_ms)
        )

        results.update({

            "deadline_ms": float(deadline_ms),

            "deadline_violations": violations,

            "deadline_violation_rate":
                violations / count,

        })

    return results


def calculate_ros_latency(
    t0,
    t1,
    t2,
    t3,
    t4=None,
    t5=None,
):

    timestamps = [t0, t1, t2, t3]

    if t5 is not None and t4 is None:
        raise ValueError("T5 requires T4.")

    if t4 is not None:
        timestamps.append(t4)

    if t5 is not None:
        timestamps.append(t5)

    if any(t < 0 for t in timestamps):
        raise ValueError("Negative timestamp.")

    if any(
        a > b for a, b in zip(
            timestamps,
            timestamps[1:],
        )
    ):
        raise ValueError("Invalid timestamp order.")

    metrics = {

        "input_latency_ms":
            (t1 - t0) / 1e6,

        "inference_latency_ms":
            (t2 - t1) / 1e6,

        "output_latency_ms":
            (t3 - t2) / 1e6,

        "end_to_end_latency_ms":
            (t3 - t0) / 1e6,

    }

    if t4 is not None:

        metrics["evaluation_latency_ms"] = (
            t4 - t3
        ) / 1e6

        metrics["evaluated_end_to_end_ms"] = (
            t4 - t0
        ) / 1e6

    if t5 is not None:

        metrics["acknowledgment_latency_ms"] = (
            t5 - t4
        ) / 1e6

        metrics["sequential_cycle_ms"] = (
            t5 - t0
        ) / 1e6

    return metrics
