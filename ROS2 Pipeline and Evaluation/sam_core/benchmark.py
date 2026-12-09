import gc
import json
import time
import hashlib

from pathlib import Path
from datetime import datetime, timezone

import numpy as np
import pandas as pd
import torch
import yaml

from PIL import Image

from sam_core.model_factory import ModelFactory
from sam_core.dataset.coco_dataset import COCODataset

from sam_core.evaluation.accuracy import evaluate_masks
from sam_core.evaluation.latency import summarize_latency
from sam_core.evaluation.tail_analysis import analyze_worst_cases
from sam_core.evaluation.system_info import collect_system_info


PROJECT_ROOT = Path(__file__).resolve().parents[1]


# ==============================================
# UTILITY FUNCTIONS
# ==============================================

def synchronize(device):

    if device.startswith("cuda"):
        torch.cuda.synchronize(device)


def file_hash(path):

    digest = hashlib.sha256()

    with open(path, "rb") as file:

        for chunk in iter(
            lambda: file.read(1024 * 1024),
            b"",
        ):
            digest.update(chunk)

    return digest.hexdigest()


def save_json(path, data):

    with open(path, "w") as file:

        json.dump(
            data,
            file,
            indent=4,
            allow_nan=False,
        )


# ==============================================
# SEQUENTIAL BENCHMARK
# ==============================================

class SequentialBenchmark:

    def __init__(
        self,
        config_path="config/experiment.yaml",
        selected_models=None,
        max_images=None,
    ):

        self.root = PROJECT_ROOT

        # ======================================
        # LOAD EXPERIMENT CONFIGURATION
        # ======================================

        with open(self.root / config_path) as file:

            self.config = yaml.safe_load(file)

        self.device = self.config["execution"]["device"]

        if self.config["experiment"]["mode"] != "sequential":

            raise ValueError(
                "Only sequential mode is supported."
            )

        if self.config["execution"]["max_in_flight_frames"] != 1:

            raise ValueError(
                "Expected one frame in flight."
            )

        self.warmup_iterations = int(
            self.config["execution"]["warmup_iterations"]
        )

        if self.warmup_iterations < 0:

            raise ValueError(
                "Invalid warmup iteration count."
            )

        # ======================================
        # PROMPT CONFIGURATION
        # ======================================

        self.multimask = self.config["prompts"]["multimask"]

        self.prompt_types = self.config["prompts"]["types"]

        if (
            self.config["prompts"]["selection"]
            != "highest_confidence"
        ):

            raise ValueError(
                "Unsupported mask selection method."
            )

        # ======================================
        # LOAD COCO DATASET
        # ======================================

        dataset_config = self.config["dataset"]

        self.dataset = COCODataset(

            image_directory=self.root
            / dataset_config["image_directory"],

            annotation_file=self.root
            / dataset_config["annotation_file"],
        )

        # ======================================
        # LOAD FIXED MANIFEST
        # ======================================

        manifest_path = (
            self.root / dataset_config["manifest"]
        )

        with manifest_path.open() as file:

            self.manifest = json.load(file)

        self.manifest_hash = file_hash(manifest_path)

        if file_hash(self.dataset.annotation_file) != (
            self.manifest["annotation_sha256"]
        ):

            raise ValueError(
                "Annotation checksum does not match manifest."
            )

        self.frames = self.manifest["frames"]

        if max_images is not None:

            if max_images <= 0:

                raise ValueError(
                    "max_images must be positive."
                )

            self.frames = self.frames[:max_images]

        if not self.frames:

            raise ValueError(
                "Manifest contains no frames."
            )

        # ======================================
        # INITIALIZE MODEL FACTORY
        # ======================================

        self.factory = ModelFactory(

            config_path=self.root
            / self.config["models"]["config"]
        )

        self.selected_models = (

            selected_models

            if selected_models is not None

            else self.config["models"]["selected"]
        )

        if not self.selected_models:

            raise ValueError(
                "No models selected."
            )

        for model_name in self.selected_models:

            self.factory.get_config(model_name)

        # ======================================
        # EXPERIMENT SETTINGS
        # ======================================

        self.repetitions = int(
            self.config["experiment"]["repetitions"]
        )

        if self.repetitions <= 0:

            raise ValueError(
                "Invalid repetition count."
            )

        self.save_masks = (
            self.config["output"]["save_masks"]
        )

        self.tail_settings = (

            self.config.get("performance", {})

            .get("tail_analysis", {})
        )

        self.metadata_enabled = (

            self.config.get("metadata", {})

            .get("enabled", True)
        )

        # ======================================
        # CREATE UNIQUE OUTPUT DIRECTORY
        # ======================================

        timestamp = datetime.now(
            timezone.utc
        ).strftime(
            "%Y%m%d_%H%M%S_%f"
        )

        self.output = (

            self.root

            / self.config["output"]["directory"]

            / timestamp
        )

        self.output.mkdir(

            parents=True,

            exist_ok=False,
        )

        # ======================================
        # VALIDATE MANIFEST
        # ======================================

        self.validate_manifest()

        # ======================================
        # COLLECT HARDWARE AND SOFTWARE METADATA
        # ======================================

        if self.metadata_enabled:

            collect_system_info(

                project_root=self.root,

                output_directory=self.output,
            )

        # ======================================
        # SAVE MANIFEST SNAPSHOT
        # ======================================

        save_json(

            self.output / "manifest_snapshot.json",

            self.manifest,
        )

        # ======================================
        # CALCULATE EXPERIMENT WORKLOAD
        # ======================================

        annotation_count = sum(

            len(frame["annotations"])

            for frame in self.frames
        )

        prompt_count = sum(

            len(frame["annotations"])
            * len(self.prompt_types)

            for frame in self.frames
        )

        # ======================================
        # SAVE EXPERIMENT METADATA
        # ======================================

        save_json(

            self.output / "experiment_metadata.json",

            {

                "schema_version": 2,

                "timestamp_utc":
                    datetime.now(
                        timezone.utc
                    ).isoformat(),

                "mode": "standalone_sequential",

                "device": self.device,

                "models": self.selected_models,

                "model_configurations": {

                    name: self.factory.get_config(name)

                    for name in self.selected_models
                },

                "repetitions": self.repetitions,

                "image_count": len(self.frames),

                "annotation_count": annotation_count,

                "prompt_count_per_model": prompt_count,

                "total_expected_predictions": (

                    prompt_count

                    * len(self.selected_models)

                    * self.repetitions
                ),

                "warmup_iterations":
                    self.warmup_iterations,

                "prompt_types":
                    self.prompt_types,

                "multimask":
                    self.multimask,

                "manifest_sha256":
                    self.manifest_hash,

                "annotation_sha256":
                    self.manifest["annotation_sha256"],

                "sequence_ids": [

                    frame["sequence_id"]

                    for frame in self.frames
                ],

                "image_ids": [

                    frame["image_id"]

                    for frame in self.frames
                ],

                "configuration": self.config,

            },
        )

        # ======================================
        # PRINT EXPERIMENT INFORMATION
        # ======================================

        print("\n===== EXPERIMENT CONFIGURATION =====")

        print("Device:", self.device)

        print("Models:", self.selected_models)

        print("Repetitions:", self.repetitions)

        print("Images:", len(self.frames))

        print("Annotations:", annotation_count)

        print("Prompts per model:", prompt_count)

        print(

            "Total expected predictions:",

            prompt_count
            * len(self.selected_models)
            * self.repetitions,
        )

        print("Warmup iterations:", self.warmup_iterations)

        print("Output directory:", self.output)

        print("====================================")


    # ==========================================
    # MANIFEST VALIDATION
    # ==========================================

    def validate_manifest(self):

        sequence_ids = set()

        image_ids = set()

        for frame in self.frames:

            image_id = frame["image_id"]

            sequence_id = frame["sequence_id"]

            if sequence_id in sequence_ids:

                raise ValueError(
                    f"Duplicate sequence ID: {sequence_id}"
                )

            if image_id in image_ids:

                raise ValueError(
                    f"Duplicate image ID: {image_id}"
                )

            sequence_ids.add(sequence_id)

            image_ids.add(image_id)

            if not self.dataset.image_path(image_id).is_file():

                raise FileNotFoundError(
                    f"Missing image: {image_id}"
                )

            if not frame["annotations"]:

                raise ValueError(
                    f"No annotations for image: {image_id}"
                )

            annotation_ids = set()

            for obj in frame["annotations"]:

                annotation_id = obj["annotation_id"]

                if annotation_id in annotation_ids:

                    raise ValueError(
                        f"Duplicate annotation: {annotation_id}"
                    )

                annotation_ids.add(annotation_id)

                annotation = self.dataset.coco.anns[
                    annotation_id
                ]

                if annotation["image_id"] != image_id:

                    raise ValueError(
                        f"Annotation/image mismatch: {annotation_id}"
                    )

                if annotation["category_id"] != obj["category_id"]:

                    raise ValueError(
                        f"Category mismatch: {annotation_id}"
                    )

                for prompt_type in self.prompt_types:

                    if prompt_type not in obj["prompts"]:

                        raise ValueError(
                            f"Missing prompt: {prompt_type}"
                        )


    # ==========================================
    # MODEL WARMUP
    # ==========================================

    def warmup(self, model):

        frame = self.frames[0]

        obj = frame["annotations"][0]

        image = self.dataset.load_image(
            frame["image_id"]
        )

        print("\nWarming up model...")

        for _ in range(self.warmup_iterations):

            model.encode(image)

            for prompt_type in self.prompt_types:

                prompt = obj["prompts"][prompt_type]

                model.predict(

                    **prompt,

                    multimask=self.multimask,
                )

        synchronize(self.device)


    # ==========================================
    # PREDICTION VALIDATION
    # ==========================================

    def validate_prediction(
        self,
        masks,
        scores,
        image_shape,
    ):

        masks = np.asarray(masks)

        scores = np.asarray(scores)

        if masks.ndim != 3:

            raise ValueError(
                "Invalid mask dimensions."
            )

        if masks.shape[1:] != image_shape:

            raise ValueError(
                "Mask/image shape mismatch."
            )

        if scores.shape != (len(masks),):

            raise ValueError(
                "Invalid score dimensions."
            )

        if not scores.size:

            raise ValueError(
                "No prediction candidates."
            )

        if not np.isfinite(scores).all():

            raise ValueError(
                "Invalid confidence scores."
            )

        best = int(np.argmax(scores))

        return (

            masks[best],

            float(scores[best]),

            best,
        )


    # ==========================================
    # SAVE PREDICTED MASK
    # ==========================================

    def save_prediction(
        self,
        path,
        prediction,
    ):

        if not self.save_masks:

            return

        path.parent.mkdir(

            parents=True,

            exist_ok=True,
        )

        Image.fromarray(

            prediction.astype(bool)
            .astype(np.uint8) * 255

        ).save(path)


    # ==========================================
    # RUN INDIVIDUAL MODEL
    # ==========================================

    def run_model(
        self,
        model_name,
        repetition,
    ):

        model_output = (

            self.output

            / model_name

            / f"run_{repetition:02d}"
        )

        model_output.mkdir(

            parents=True,

            exist_ok=True,
        )

        instance_rows = []

        frame_rows = []

        model = None

        run_error = None

        run_seconds = None

        run_start = None

        # ======================================
        # INITIALIZE MODEL
        # ======================================

        try:

            model = self.factory.load(

                model_name,

                device=self.device,
            )

            # Record configured execution details.

            save_json(

                model_output / "model_metadata.json",

                {

                    "model": model_name,

                    "device": self.device,

                    "repetition": repetition,

                    "model_configuration":
                        self.factory.get_config(model_name),

                    "pytorch_version":
                        str(torch.__version__),

                    "pytorch_threads":
                        torch.get_num_threads(),

                    "pytorch_interop_threads":
                        torch.get_num_interop_threads(),

                    "cuda_available":
                        torch.cuda.is_available(),

                    "cuda_version":
                        torch.version.cuda,

                },
            )

            with torch.inference_mode():

                self.warmup(model)

                synchronize(self.device)

                run_start = time.perf_counter()

                # ==================================
                # SEQUENTIAL IMAGE LOOP
                # ==================================

                for index, frame in enumerate(self.frames):

                    image_id = frame["image_id"]

                    frame_start = time.perf_counter()

                    expected = [

                        (obj, prompt_type)

                        for obj in frame["annotations"]

                        for prompt_type in self.prompt_types
                    ]

                    print(

                        f"\n[{index + 1}/{len(self.frames)}] "

                        f"{model_name} | Image {image_id} | "

                        f"{len(expected)} prompts"
                    )

                    encoder_ms = None

                    encoder_error = None

                    # ==============================
                    # LOAD AND ENCODE IMAGE ONCE
                    # ==============================

                    try:

                        image = self.dataset.load_image(
                            image_id
                        )

                        if image.shape[:2] != (
                            frame["height"],
                            frame["width"],
                        ):

                            raise ValueError(
                                "Image dimensions do not match manifest."
                            )

                        synchronize(self.device)

                        start = time.perf_counter()

                        model.encode(image)

                        synchronize(self.device)

                        encoder_ms = (

                            time.perf_counter() - start

                        ) * 1000

                    except Exception as exc:

                        encoder_error = str(exc)

                    frame_instances = []

                    # ==============================
                    # PROCESS ALL OBJECT PROMPTS
                    # ==============================

                    for obj, prompt_type in expected:

                        annotation_id = obj["annotation_id"]

                        row = {

                            "model": model_name,

                            "repetition": repetition,

                            "sequence_id":
                                frame["sequence_id"],

                            "image_id": image_id,

                            "annotation_id": annotation_id,

                            "category_id":
                                obj["category_id"],

                            "category":
                                obj["category_name"],

                            "prompt_type": prompt_type,

                            "ground_truth_area":
                                obj["ground_truth_area"],

                            "status": "success",

                        }

                        try:

                            if encoder_error is not None:

                                raise RuntimeError(
                                    encoder_error
                                )

                            prompt = obj["prompts"][prompt_type]

                            ground_truth = (

                                self.dataset.ground_truth_mask(
                                    annotation_id
                                )
                            )

                            # ======================
                            # PROMPT ENCODING AND
                            # MASK DECODING
                            # ======================

                            synchronize(self.device)

                            decode_start = time.perf_counter()

                            masks, scores = model.predict(

                                **prompt,

                                multimask=self.multimask,
                            )

                            synchronize(self.device)

                            row["decoder_ms"] = (

                                time.perf_counter()
                                - decode_start

                            ) * 1000

                            # ======================
                            # SELECT BEST PREDICTION
                            # ======================

                            prediction, confidence, best = (

                                self.validate_prediction(

                                    masks,

                                    scores,

                                    image.shape[:2],
                                )
                            )

                            row["confidence"] = confidence

                            row["selected_candidate"] = best

                            # ======================
                            # ACCURACY EVALUATION
                            # ======================

                            evaluation_start = time.perf_counter()

                            accuracy = evaluate_masks(

                                prediction,

                                ground_truth,
                            )

                            row["evaluation_ms"] = (

                                time.perf_counter()
                                - evaluation_start

                            ) * 1000

                            row.update(accuracy)

                            # ======================
                            # SAVE PREDICTION
                            # ======================

                            mask_path = (

                                model_output

                                / "masks"

                                / str(image_id)

                                / str(annotation_id)

                                / f"{prompt_type}.png"
                            )

                            self.save_prediction(

                                mask_path,

                                prediction,
                            )

                            if self.save_masks:

                                row["mask_path"] = str(

                                    mask_path.relative_to(
                                        model_output
                                    )
                                )

                        except Exception as exc:

                            row["status"] = "failed"

                            row["error"] = str(exc)

                            for metric in (

                                "iou",

                                "dice",

                                "precision",

                                "recall",

                                "boundary_iou",
                            ):

                                row[metric] = 0.0

                            row["success_50"] = False

                            row["success_75"] = False

                            print(

                                f"Failed annotation "

                                f"{annotation_id}: {exc}"
                            )

                        instance_rows.append(row)

                        frame_instances.append(row)

                    # ==============================
                    # RECORD TERMINAL FRAME OUTCOME
                    # ==============================

                    successful = [

                        row for row in frame_instances

                        if row["status"] == "success"
                    ]

                    failed_count = (

                        len(frame_instances)

                        - len(successful)
                    )

                    if failed_count == 0:

                        frame_status = "success"

                    elif successful:

                        frame_status = "partial_failure"

                    else:

                        frame_status = "failed"

                    frame_ms = (

                        time.perf_counter() - frame_start

                    ) * 1000

                    frame_row = {

                        "model": model_name,

                        "repetition": repetition,

                        "sequence_id":
                            frame["sequence_id"],

                        "image_id": image_id,

                        "width": frame["width"],

                        "height": frame["height"],

                        "annotation_count":
                            len(frame["annotations"]),

                        "encoder_ms": encoder_ms,

                        "expected_prompts": len(expected),

                        "successful_prompts": len(successful),

                        "failed_prompts": failed_count,

                        "frame_ms": frame_ms,

                        "status": frame_status,

                    }

                    if encoder_error is not None:

                        frame_row["error"] = encoder_error

                    if failed_count == 0:

                        frame_row["decoder_total_ms"] = sum(

                            row["decoder_ms"]

                            for row in successful
                        )

                        frame_row["evaluation_total_ms"] = sum(

                            row["evaluation_ms"]

                            for row in successful
                        )

                        frame_row["inference_ms"] = (

                            encoder_ms

                            + frame_row["decoder_total_ms"]
                        )

                    frame_rows.append(frame_row)

                    # ==============================
                    # SAVE INCREMENTAL RESULTS
                    # ==============================

                    pd.DataFrame(instance_rows).to_csv(

                        model_output / "per_instance.csv",

                        index=False,
                    )

                    pd.DataFrame(frame_rows).to_csv(

                        model_output / "per_frame.csv",

                        index=False,
                    )

                    print(

                        f"Frame complete | "

                        f"Successful: {len(successful)} | "

                        f"Failed: {failed_count} | "

                        f"Time: {frame_ms:.2f} ms"
                    )

                    # Only now does the next image begin.

                synchronize(self.device)

                run_seconds = (

                    time.perf_counter() - run_start
                )

        # ======================================
        # HANDLE MODEL RUN FAILURE
        # ======================================

        except Exception as exc:

            run_error = str(exc)

            print(f"\nModel run failed: {run_error}")

            if run_start is not None:

                run_seconds = (

                    time.perf_counter() - run_start
                )

        # ======================================
        # RELEASE MODEL RESOURCES
        # ======================================

        finally:

            if model is not None:

                try:

                    if hasattr(model, "release"):

                        model.release()

                except Exception as exc:

                    cleanup_error = f"Cleanup failed: {exc}"

                    run_error = (

                        f"{run_error}; {cleanup_error}"

                        if run_error

                        else cleanup_error
                    )

                finally:

                    del model

            gc.collect()

            if self.device.startswith("cuda"):

                torch.cuda.empty_cache()

        # ======================================
        # AGGREGATE BENCHMARK RESULTS
        # ======================================

        summary = self.aggregate_results(

            model_name,

            repetition,

            instance_rows,

            frame_rows,

            run_seconds,

            run_error,
        )

        save_json(

            model_output / "summary.json",

            summary,
        )

        # ======================================
        # WORST-CASE PERFORMANCE ANALYSIS
        # ======================================

        if self.tail_settings.get("enabled", True):

            worst_cases = analyze_worst_cases(

                frame_rows,

                instance_rows,
            )

            save_json(

                model_output / "worst_cases.json",

                worst_cases,
            )

            print("\nWorst-case analysis saved to:")

            print(

                model_output / "worst_cases.json"
            )

        return summary


    # ==========================================
    # AGGREGATE MODEL RESULTS
    # ==========================================

    def aggregate_results(
        self,
        model_name,
        repetition,
        instance_rows,
        frame_rows,
        run_seconds,
        run_error,
    ):

        completed_frames = len(frame_rows)

        successful_frames = sum(

            row["status"] == "success"

            for row in frame_rows
        )

        expected_prompts = sum(

            len(frame["annotations"])

            * len(self.prompt_types)

            for frame in self.frames
        )

        successful_prompts = sum(

            row["status"] == "success"

            for row in instance_rows
        )

        failed_prompts = sum(

            row["status"] == "failed"

            for row in instance_rows
        )

        run_complete = (

            run_error is None

            and completed_frames == len(self.frames)

            and len(instance_rows) == expected_prompts
        )

        summary = {

            "model": model_name,

            "repetition": repetition,

            "device": self.device,

            "run_complete": run_complete,

            "requested_frames": len(self.frames),

            "completed_frames": completed_frames,

            "successful_frames": successful_frames,

            "failed_frames": sum(

                row["status"] == "failed"

                for row in frame_rows
            ),

            "partial_failure_frames": sum(

                row["status"] == "partial_failure"

                for row in frame_rows
            ),

            "unprocessed_frames": (

                len(self.frames) - completed_frames
            ),

            "expected_prompts": expected_prompts,

            "successful_prompts": successful_prompts,

            "failed_prompts": failed_prompts,

            "unprocessed_prompts": (

                expected_prompts - len(instance_rows)
            ),

            "run_error": run_error,

            "run_seconds": run_seconds,

            "prompt_metrics": {},

        }

        # ======================================
        # THROUGHPUT
        # ======================================

        if run_seconds and run_seconds > 0:

            summary["sequential_fps"] = (

                completed_frames / run_seconds
            )

            summary["successful_frames_per_second"] = (

                successful_frames / run_seconds
            )

            summary["successful_prompts_per_second"] = (

                successful_prompts / run_seconds
            )

        else:

            summary["sequential_fps"] = None

            summary["successful_frames_per_second"] = None

            summary["successful_prompts_per_second"] = None

        # ======================================
        # ACCURACY AND PROMPT-LEVEL LATENCY
        # ======================================

        for prompt_type in self.prompt_types:

            rows = [

                row for row in instance_rows

                if row["prompt_type"] == prompt_type
            ]

            successful = [

                row for row in rows

                if row["status"] == "success"
            ]

            if not rows:

                continue

            metrics = {

                "evaluated_prompts": len(rows),

                "successful_prompts": len(successful),

                "failed_prompts": (

                    len(rows) - len(successful)
                ),

            }

            for key in (

                "iou",

                "dice",

                "precision",

                "recall",

                "boundary_iou",

                "success_50",

                "success_75",
            ):

                metrics[f"mean_{key}"] = float(

                    np.mean([row[key] for row in rows])
                )

            # Record the lowest accuracy observations.

            for key in (

                "iou",

                "dice",

                "precision",

                "recall",

                "boundary_iou",
            ):

                values = np.sort(

                    np.asarray(

                        [row[key] for row in rows],

                        dtype=np.float64,
                    )
                )

                tail_1_count = max(

                    1,

                    int(np.ceil(len(values) * 0.01)),
                )

                tail_5_count = max(

                    1,

                    int(np.ceil(len(values) * 0.05)),
                )

                metrics[f"min_{key}"] = float(

                    values[0]
                )

                metrics[f"p1_{key}"] = float(

                    np.percentile(values, 1)
                )

                metrics[f"p5_{key}"] = float(

                    np.percentile(values, 5)
                )

                metrics[f"lowest_1_percent_mean_{key}"] = float(

                    np.mean(values[:tail_1_count])
                )

                metrics[f"lowest_5_percent_mean_{key}"] = float(

                    np.mean(values[:tail_5_count])
                )

            # Decoder latency statistics.

            metrics["decoder_latency"] = summarize_latency(

                [

                    row["decoder_ms"]

                    for row in successful
                ]
            )

            # Evaluation latency statistics.

            metrics["evaluation_latency"] = summarize_latency(

                [

                    row["evaluation_ms"]

                    for row in successful
                ]
            )

            summary["prompt_metrics"][prompt_type] = metrics

        # ======================================
        # IMAGE ENCODER LATENCY
        # ======================================

        summary["encoder_latency"] = summarize_latency(

            [

                row["encoder_ms"]

                for row in frame_rows

                if row["encoder_ms"] is not None
            ]
        )

        # ======================================
        # COMPLETE FRAME LATENCY
        # ======================================

        summary["frame_latency"] = summarize_latency(

            [

                row["frame_ms"]

                for row in frame_rows
            ]
        )

        # ======================================
        # TOTAL INFERENCE LATENCY
        # ======================================

        summary["inference_latency"] = summarize_latency(

            [

                row["inference_ms"]

                for row in frame_rows

                if "inference_ms" in row
            ]
        )

        # ======================================
        # TOTAL DECODER LATENCY PER FRAME
        # ======================================

        summary["frame_decoder_latency"] = summarize_latency(

            [

                row["decoder_total_ms"]

                for row in frame_rows

                if "decoder_total_ms" in row
            ]
        )

        # ======================================
        # TOTAL EVALUATION LATENCY PER FRAME
        # ======================================

        summary["frame_evaluation_latency"] = summarize_latency(

            [

                row["evaluation_total_ms"]

                for row in frame_rows

                if "evaluation_total_ms" in row
            ]
        )

        return summary


    # ==========================================
    # COMPLETE EXPERIMENT
    # ==========================================

    def run(self):

        summaries = []

        # ======================================
        # SEQUENTIAL MODEL LOOP
        # ======================================

        for model_name in self.selected_models:

            for repetition in range(

                1,

                self.repetitions + 1,
            ):

                print("\n" + "=" * 60)

                print("Model:", model_name)

                print("Repetition:", repetition)

                print("=" * 60)

                summary = self.run_model(

                    model_name,

                    repetition,
                )

                summaries.append(summary)

                save_json(

                    self.output / "all_summaries.json",

                    summaries,
                )

        # ======================================
        # GENERATE MODEL COMPARISON TABLE
        # ======================================

        comparison = []

        for summary in summaries:

            encoder = summary["encoder_latency"] or {}

            frame_latency = summary["frame_latency"] or {}

            inference = summary["inference_latency"] or {}

            for prompt_type, metrics in (

                summary["prompt_metrics"].items()
            ):

                decoder = metrics["decoder_latency"] or {}

                evaluation = metrics["evaluation_latency"] or {}

                comparison.append({

                    "model":
                        summary["model"],

                    "repetition":
                        summary["repetition"],

                    "prompt_type":
                        prompt_type,

                    "run_complete":
                        summary["run_complete"],

                    # Accuracy metrics

                    "mIoU":
                        metrics["mean_iou"],

                    "mean_dice":
                        metrics["mean_dice"],

                    "mean_precision":
                        metrics["mean_precision"],

                    "mean_recall":
                        metrics["mean_recall"],

                    "mean_boundary_iou":
                        metrics["mean_boundary_iou"],

                    "success_50":
                        metrics["mean_success_50"],

                    "success_75":
                        metrics["mean_success_75"],

                    # Worst-case accuracy

                    "min_iou":
                        metrics["min_iou"],

                    "p1_iou":
                        metrics["p1_iou"],

                    "p5_iou":
                        metrics["p5_iou"],

                    "lowest_1_percent_mean_iou":
                        metrics["lowest_1_percent_mean_iou"],

                    "lowest_5_percent_mean_iou":
                        metrics["lowest_5_percent_mean_iou"],

                    "min_dice":
                        metrics["min_dice"],

                    "lowest_1_percent_mean_dice":
                        metrics["lowest_1_percent_mean_dice"],

                    # Encoder latency

                    "encoder_mean_ms":
                        encoder.get("mean_ms"),

                    "encoder_p50_ms":
                        encoder.get("p50_ms"),

                    "encoder_p95_ms":
                        encoder.get("p95_ms"),

                    "encoder_p99_ms":
                        encoder.get("p99_ms"),

                    "encoder_p99_9_ms":
                        encoder.get("p99_9_ms"),

                    "encoder_max_ms":
                        encoder.get("max_ms"),

                    "encoder_std_ms":
                        encoder.get("std_ms"),

                    "encoder_slowest_1_percent_ms":
                        encoder.get(
                            "slowest_1_percent_mean_ms"
                        ),

                    # Decoder latency

                    "decoder_mean_ms":
                        decoder.get("mean_ms"),

                    "decoder_p50_ms":
                        decoder.get("p50_ms"),

                    "decoder_p95_ms":
                        decoder.get("p95_ms"),

                    "decoder_p99_ms":
                        decoder.get("p99_ms"),

                    "decoder_p99_9_ms":
                        decoder.get("p99_9_ms"),

                    "decoder_max_ms":
                        decoder.get("max_ms"),

                    "decoder_std_ms":
                        decoder.get("std_ms"),

                    "decoder_slowest_1_percent_ms":
                        decoder.get(
                            "slowest_1_percent_mean_ms"
                        ),

                    # Evaluation latency

                    "evaluation_mean_ms":
                        evaluation.get("mean_ms"),

                    "evaluation_p95_ms":
                        evaluation.get("p95_ms"),

                    "evaluation_p99_ms":
                        evaluation.get("p99_ms"),

                    "evaluation_max_ms":
                        evaluation.get("max_ms"),

                    # Complete inference latency

                    "inference_mean_ms":
                        inference.get("mean_ms"),

                    "inference_p95_ms":
                        inference.get("p95_ms"),

                    "inference_p99_ms":
                        inference.get("p99_ms"),

                    "inference_p99_9_ms":
                        inference.get("p99_9_ms"),

                    "inference_max_ms":
                        inference.get("max_ms"),

                    "inference_slowest_1_percent_ms":
                        inference.get(
                            "slowest_1_percent_mean_ms"
                        ),

                    # Complete frame latency

                    "frame_mean_ms":
                        frame_latency.get("mean_ms"),

                    "frame_p50_ms":
                        frame_latency.get("p50_ms"),

                    "frame_p95_ms":
                        frame_latency.get("p95_ms"),

                    "frame_p99_ms":
                        frame_latency.get("p99_ms"),

                    "frame_p99_9_ms":
                        frame_latency.get("p99_9_ms"),

                    "frame_max_ms":
                        frame_latency.get("max_ms"),

                    "frame_std_ms":
                        frame_latency.get("std_ms"),

                    "frame_slowest_1_percent_ms":
                        frame_latency.get(
                            "slowest_1_percent_mean_ms"
                        ),

                    "frame_slowest_5_percent_ms":
                        frame_latency.get(
                            "slowest_5_percent_mean_ms"
                        ),

                    # Throughput

                    "sequential_fps":
                        summary["sequential_fps"],

                    "successful_frames_per_second":
                        summary["successful_frames_per_second"],

                    # Sample counts

                    "encoder_sample_count":
                        encoder.get("count"),

                    "decoder_sample_count":
                        decoder.get("count"),

                    "frame_sample_count":
                        frame_latency.get("count"),

                    # Reliability

                    "completed_frames":
                        summary["completed_frames"],

                    "failed_frames":
                        summary["failed_frames"],

                    "partial_failure_frames":
                        summary["partial_failure_frames"],

                    "failed_prompts":
                        metrics["failed_prompts"],

                    "unprocessed_prompts":
                        summary["unprocessed_prompts"],

                })

        # ======================================
        # SAVE COMPARISON CSV
        # ======================================

        table = pd.DataFrame(comparison)

        table.to_csv(

            self.output / "comparison.csv",

            index=False,
        )

        # ======================================
        # PRINT SIMPLIFIED COMPARISON
        # ======================================

        print("\n===== BENCHMARK COMPARISON =====")

        display_columns = [

            "model",

            "prompt_type",

            "mIoU",

            "mean_dice",

            "encoder_mean_ms",

            "encoder_p99_ms",

            "decoder_mean_ms",

            "decoder_p99_ms",

            "frame_p99_ms",

            "frame_max_ms",

            "sequential_fps",

            "failed_prompts",

            "run_complete",

        ]

        if not table.empty:

            print(

                table[display_columns].to_string(
                    index=False
                )
            )

        else:

            print("No comparison results available.")

        print("\nResults saved to:")

        print(self.output)

        return summaries
