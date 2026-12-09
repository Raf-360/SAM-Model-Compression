"""Append-only scalar benchmark records. No frame payloads are retained."""
import csv
from pathlib import Path

INSTANCE_FIELDS = "model run_id sequence_id image_id annotation_id category_id category prompt_type status iou dice precision recall boundary_iou true_positive false_positive false_negative true_negative predicted_area ground_truth_area success_50 success_75 confidence selected_candidate decoder_ms evaluation_ms mask_path error".split()
FRAME_FIELDS = "run_id model sequence_id image_id width height annotation_count expected_prompts successful_prompts failed_prompts encoder_ms decoder_total_ms t0_ns t1_ns t2_ns t3_ns status protocol_error input_latency_ms inference_latency_ms output_latency_ms end_to_end_latency_ms t4_ns evaluation_latency_ms evaluated_end_to_end_ms".split()
PUBLISHER_FIELDS = "run_id model sequence_id image_id width height expected_prompts preparation_ms t0_ns t4_ns t5_ns sequential_cycle_ms acknowledgment_latency_ms successful_prompts failed_prompts status error_message timeout_elapsed_sec".split()
TEXT_FIELDS = set("model run_id category prompt_type status mask_path error protocol_error error_message phase".split())
BOOL_FIELDS = {"success_50", "success_75"}
INT_FIELDS = set("sequence_id image_id annotation_id category_id width height annotation_count expected_prompts successful_prompts failed_prompts true_positive false_positive false_negative true_negative predicted_area ground_truth_area selected_candidate repetition process_thread_count".split())

class StreamingCSV:
    def __init__(self, path, fields):
        self.path = Path(path)
        self.fields = list(fields)
        # Refuse to overwrite earlier results. Each run has its own directory.
        with self.path.open("x", newline="", encoding="utf-8") as file:
            csv.DictWriter(file, fieldnames=self.fields).writeheader()

    def append(self, rows):
        # Close/flush each batch; no cumulative list and no historical rewrite.
        with self.path.open("a", newline="", encoding="utf-8") as file:
            csv.DictWriter(file, fieldnames=self.fields).writerows(rows)


def read_rows(path, *, resource=False):
    """Restore numeric and boolean types for existing summary functions."""
    with Path(path).open(newline="", encoding="utf-8") as file:
        for raw in csv.DictReader(file):
            if None in raw or any(value is None for value in raw.values()):
                raise ValueError(f"Malformed or incomplete CSV row: {path}")
            row = {}
            for key, value in raw.items():
                if value == "":
                    if resource or key == "encoder_ms":
                        row[key] = None
                    elif key in {"protocol_error", "error_message"} and (key == "protocol_error" or "t5_ns" in raw):
                        row[key] = ""
                    continue
                if key in TEXT_FIELDS:
                    row[key] = value
                elif key in BOOL_FIELDS:
                    if value not in {"True", "False"}:
                        raise ValueError(f"Invalid boolean: {key}={value}")
                    row[key] = value == "True"
                elif key in INT_FIELDS or key.endswith("_ns"):
                    row[key] = int(value)
                else:
                    row[key] = float(value)
            yield row
