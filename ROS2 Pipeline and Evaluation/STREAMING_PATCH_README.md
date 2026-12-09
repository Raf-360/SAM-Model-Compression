# ROS 2 benchmark streaming patch

Apply to the supplied `sam_ros2_benchmark` source tree only after the active benchmark has stopped. The archive contains changed/new source files and a test, not model weights, datasets or old results. Back up your current source first. Existing results are not modified. Rebuild the two ROS Python packages using your existing colcon build options (including `--symlink-install` if originally used), then re-source the project environment.

Changes:
- Evaluation: append a batch of per-instance rows and one per-frame row, then ACK. No historical rows are retained in active inference. Generate existing summary/worst-case JSON once, after the last evaluated frame; the existing runner waits for the final marker. Mask-path column is included only if saving masks is enabled.
- Publisher: append each acknowledged frame or timeout; calculate the original publisher summary at finish.
- ROS2 resource monitor: append each completed sample; reload only after monitor stops; adds evaluation/publisher RSS columns. Standalone resource monitor retains original default behavior.
- Runner: count newly written publisher log lines instead of rescanning its full log on each poll.
- Optional `python -m scripts.rebuild_evaluation_reports --directory <model/run_01>` regenerates evaluation reports from the persisted CSVs and experiment/run metadata, including partial runs. Do not run it against an active run. It does not regenerate publisher/resource reports, resume inference, or add mAP.
- CSV schemas use stable columns (some optional fields now appear blank). Mask-saving mode and existing metric definitions are preserved. Each stream refuses to overwrite a preexisting CSV. Batch file close flushes Python buffers but is not an fsync or cross-file transaction. Sudden power failure or crash between writes can leave partial/unmatched rows. Automatic resume/deduplication and true COCO mAP/RLE export are not implemented. The manifest, COCO annotation index, model, duplicate ID sets and middleware buffers remain in memory. Report generation reads scalar records back into memory once at finalization.
- T4 still follows instance CSV persistence; per-frame CSV now persists before ACK (T5). This changes measured pipeline timings; repeat earlier models for apples-to-apples end-to-end comparisons.

Validation performed in a CPU-only environment: Python syntax compilation, four streaming unit tests, and successful original pipeline verification on synthetic CSVs generated using the patched schemas and publisher/evaluation summary code. Real ROS 2 Lyrical, CUDA and COCO run not exercised here.

Test command (from project root):
`python -m unittest discover -s tests -p test_ros2_streaming.py -v`
