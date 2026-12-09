import argparse

from sam_core.monitored_benchmark import (
    MonitoredBenchmark,
)


def main():

    parser = argparse.ArgumentParser(

        description=(
            "Sequential SAM benchmark "
            "with resource monitoring"
        )
    )

    parser.add_argument(

        "--config",

        default="config/experiment.yaml",
    )

    parser.add_argument(

        "--models",

        nargs="+",

        default=None,
    )

    parser.add_argument(

        "--max-images",

        type=int,

        default=None,
    )

    args = parser.parse_args()

    benchmark = MonitoredBenchmark(

        config_path=args.config,

        selected_models=args.models,

        max_images=args.max_images,
    )

    summaries = benchmark.run()

    if not summaries:

        raise SystemExit(1)

    if any(

        not summary["run_complete"]

        or summary["failed_prompts"] > 0

        or summary["failed_frames"] > 0

        for summary in summaries
    ):

        raise SystemExit(1)


if __name__ == "__main__":

    main()
