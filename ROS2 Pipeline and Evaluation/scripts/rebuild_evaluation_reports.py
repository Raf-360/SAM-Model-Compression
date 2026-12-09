"""Regenerate evaluation summary/tails from existing CSVs without ROS or SAM."""
import argparse
import json
from pathlib import Path
from sam_core.evaluation.ros2_reports import write_evaluation_reports


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--directory', type=Path, required=True,
                        help='Run directory containing evaluation/ and run_metadata.json')
    args = parser.parse_args()
    run = args.directory.resolve()
    metadata = json.loads((run / 'run_metadata.json').read_text())
    experiment = json.loads((run.parent.parent / 'experiment_metadata.json').read_text())
    summary = write_evaluation_reports(
        run / 'evaluation', metadata['run_id'], metadata['model'],
        metadata['requested_frames'], metadata['expected_prompts'],
        experiment['configuration']['prompts']['types'],
    )
    print(f"Reports saved: {summary['completed_frames']}/{summary['requested_frames']} frames; complete={summary['run_complete']}")


if __name__ == '__main__':
    main()
