import argparse
import json
import os
import signal
import subprocess
import sys
import time
import traceback
import uuid

from datetime import datetime, timezone
from pathlib import Path

import pandas as pd
import yaml

from sam_core.evaluation.system_info import collect_system_info
from sam_core.evaluation.ros2_resource_monitor import ROS2ResourceMonitor


ROOT = Path(__file__).resolve().parents[1]


def load_json(path):
    with Path(path).open() as file:
        return json.load(file)


def save_json(path, data):
    with Path(path).open("w") as file:
        json.dump(data, file, indent=4, allow_nan=False)


class ManagedProcess:

    def __init__(self, name, command, log_path, environment):
        self.name = name
        self.log_path = Path(log_path)

        self.log_path.parent.mkdir(
            parents=True,
            exist_ok=True,
        )

        self.log_file = self.log_path.open(
            "w",
            buffering=1,
        )

        try:
            self.process = subprocess.Popen(
                command,
                cwd=ROOT,
                env=environment,
                stdout=self.log_file,
                stderr=subprocess.STDOUT,
                start_new_session=True,
            )
        except Exception:
            self.log_file.close()
            raise

        print(
            f"[STARTED] {self.name} | "
            f"PID: {self.process.pid}",
            flush=True,
        )

    def poll(self):
        return self.process.poll()

    def read_log(self):
        return self.log_path.read_text(errors="replace")

    def print_log_tail(self, lines=25):
        print(f"\n===== {self.name} LOG =====")
        print("\n".join(self.read_log().splitlines()[-lines:]))

    def stop(self):
        try:
            if self.process.poll() is None:

                os.killpg(self.process.pid, signal.SIGINT)

                try:
                    self.process.wait(timeout=15)
                except subprocess.TimeoutExpired:

                    os.killpg(self.process.pid, signal.SIGTERM)

                    try:
                        self.process.wait(timeout=5)
                    except subprocess.TimeoutExpired:

                        os.killpg(self.process.pid, signal.SIGKILL)
                        self.process.wait()

        except ProcessLookupError:
            pass

        finally:
            self.log_file.close()

        print(f"[STOPPED] {self.name}", flush=True)


class ROS2ExperimentManager:

    def __init__(self, args):

        self.args = args

        self.config_path = (
            ROOT / args.config
        ).resolve()

        with self.config_path.open() as file:
            self.config = yaml.safe_load(file)

        if self.config["experiment"]["mode"] != "sequential":
            raise ValueError("Only sequential mode is supported.")

        if self.config["execution"]["max_in_flight_frames"] != 1:
            raise ValueError("Only one in-flight frame is supported.")

        self.models = (
            args.models
            or self.config["models"]["selected"]
        )

        self.device = (
            args.device
            or self.config["execution"]["device"]
        )

        self.repetitions = (
            args.repetitions
            if args.repetitions is not None
            else self.config["experiment"]["repetitions"]
        )

        self.max_images = (
            args.max_images
            if args.max_images is not None
            else self.config["dataset"]["max_images"]
        )

        self.max_images = int(self.max_images)
        self.repetitions = int(self.repetitions)

        if self.max_images < 0:
            raise ValueError("max_images cannot be negative.")

        if self.repetitions < 1:
            raise ValueError("Repetitions must be positive.")

        if not self.models:
            raise ValueError("No models selected.")

        self.startup_timeout = float(
            self.config["execution"]["startup_timeout_sec"]
        )

        self.frame_timeout = float(
            self.config["execution"]["frame_timeout_sec"]
        )

        if self.startup_timeout <= 0 or self.frame_timeout <= 0:
            raise ValueError("Timeouts must be positive.")

        self.warmup_iterations = int(
            self.config["execution"]["warmup_iterations"]
        )

        if self.warmup_iterations < 0:
            raise ValueError("Invalid warmup iteration count.")

        manifest_path = (
            ROOT / self.config["dataset"]["manifest"]
        )

        self.manifest = load_json(manifest_path)

        frames = self.manifest["frames"]

        if self.max_images > 0:
            frames = frames[:self.max_images]

        self.frame_count = len(frames)

        if self.frame_count == 0:
            raise ValueError("No benchmark frames available.")

        self.expected_prompts = sum(
            len(frame["annotations"])
            * len(self.config["prompts"]["types"])
            for frame in frames
        )

        self.experiment_id = datetime.now(
            timezone.utc
        ).strftime("%Y%m%d_%H%M%S_%f")

        self.output = (
            ROOT
            / args.output
            / self.experiment_id
        )

        self.output.mkdir(
            parents=True,
            exist_ok=False,
        )

        self.environment = os.environ.copy()

        self.environment["PYTHONUNBUFFERED"] = "1"

        self.environment["PYTHONPATH"] = (
            str(ROOT)
            + os.pathsep
            + self.environment.get("PYTHONPATH", "")
        )

        self.environment["ROS_DOMAIN_ID"] = str(
            args.ros_domain_id
        )

        self.environment["RCUTILS_COLORIZED_OUTPUT"] = "0"

        self.processes = []
        self.comparison_rows = []
        self.run_records = []

    def check_environment(self):

        if not os.environ.get("ROS_DISTRO"):
            raise RuntimeError(
                "ROS 2 environment not sourced."
            )

        if not (ROOT / "ros2_ws/install/setup.bash").exists():
            raise RuntimeError(
                "ROS 2 workspace has not been built."
            )

        import importlib

        modules = [
            "rclpy",
            "benchmark_interfaces.msg",
            "dataset_publisher.publisher_node",
            "sam_inference.inference_node",
            "evaluation_node.evaluator_node",
            "scripts.verify_ros2_pipeline",
        ]

        for module in modules:
            importlib.import_module(module)
            print(f"[PASS] Import: {module}")

        from sam_core.model_factory import ModelFactory

        factory = ModelFactory(
            config_path=ROOT / self.config["models"]["config"]
        )

        for model in self.models:

            if model == "dummy":
                continue

            factory.get_config(model)

            print(f"[PASS] Model configuration: {model}")

    def print_configuration(self):

        print("\n" + "=" * 70)
        print("AUTOMATED ROS 2 SAM BENCHMARK")
        print("=" * 70)

        print("Experiment ID:", self.experiment_id)
        print("Models:", self.models)
        print("Device:", self.device)
        print("Images per run:", self.frame_count)
        print("Prompts per run:", self.expected_prompts)
        print("Repetitions:", self.repetitions)
        print("Warmup iterations:", self.warmup_iterations)
        print("ROS domain:", self.args.ros_domain_id)
        print("Output directory:", self.output)

        print("=" * 70, flush=True)

    def start_node(self, name, module, parameters, log_path):

        command = [
            sys.executable,
            "-u",
            "-m",
            module,
            "--ros-args",
        ]

        for key, value in parameters.items():

            if isinstance(value, bool):
                value = str(value).lower()

            command.extend([
                "-p",
                f"{key}:={value}",
            ])

        process = ManagedProcess(
            name=name,
            command=command,
            log_path=log_path,
            environment=self.environment,
        )

        self.processes.append(process)

        return process

    def wait_for_log(self, process, marker, timeout):

        start = time.monotonic()

        print(f"[WAITING] {process.name}: {marker}", flush=True)

        while time.monotonic() - start < timeout:

            if process.poll() is not None:
                process.print_log_tail()
                raise RuntimeError(
                    f"{process.name} exited during startup."
                )

            if marker in process.read_log():

                elapsed = time.monotonic() - start

                print(
                    f"[READY] {process.name} | "
                    f"{elapsed:.2f} seconds",
                    flush=True,
                )

                return

            time.sleep(0.2)

        process.print_log_tail()

        raise TimeoutError(
            f"{process.name} readiness timeout."
        )

    def wait_for_publisher(
        self,
        publisher,
        inference,
        evaluator,
    ):

        start = time.monotonic()

        timeout = (
            self.startup_timeout
            + self.frame_count * self.frame_timeout
            + 60
        )

        last_progress = 0
        completed = 0
        log_offset = 0
        pending_log = b""

        print("[RUNNING] Sequential ROS 2 experiment")

        while True:

            for process in [inference, evaluator]:

                if process.poll() is not None:

                    process.print_log_tail()

                    raise RuntimeError(
                        f"{process.name} terminated unexpectedly."
                    )

            return_code = publisher.poll()

            if return_code is not None:

                if return_code != 0:

                    publisher.print_log_tail()

                    raise RuntimeError(
                        f"Publisher failed: exit code {return_code}"
                    )

                print("[COMPLETE] Dataset Publisher")

                return

            elapsed = time.monotonic() - start

            if elapsed > timeout:

                raise TimeoutError(
                    "Experiment exceeded overall timeout."
                )

            with publisher.log_path.open("rb") as file:
                file.seek(log_offset)
                new_data = file.read()
                log_offset = file.tell()
            lines = (pending_log + new_data).split(b"\n")
            pending_log = lines.pop()
            completed += sum(b"Acknowledgment received" in line for line in lines)

            if completed > last_progress:

                last_progress = completed

                print(
                    f"[PROGRESS] "
                    f"{completed}/{self.frame_count} frames | "
                    f"{elapsed:.1f} seconds",
                    flush=True,
                )

            time.sleep(0.25)

    def verify_run(self, directory):

        command = [
            sys.executable,
            "-u",
            "-m",
            "scripts.verify_ros2_pipeline",
            "--directory",
            str(directory),
        ]

        print("[VERIFYING] Pipeline results", flush=True)

        log_path = directory / "logs" / "verification.log"

        with log_path.open("w") as file:

            result = subprocess.run(
                command,
                cwd=ROOT,
                env=self.environment,
                stdout=file,
                stderr=subprocess.STDOUT,
            )

        if result.returncode != 0:

            print(log_path.read_text(errors="replace"))

            raise RuntimeError(
                "Pipeline verification failed."
            )

        summary = load_json(
            directory / "combined_pipeline_summary.json"
        )

        if summary["completed_frames"] != self.frame_count:
            raise RuntimeError("Unexpected completed frame count.")

        if summary["successful_predictions"] != self.expected_prompts:
            raise RuntimeError("Unexpected prediction count.")

        if not summary["sequential_processing_verified"]:
            raise RuntimeError("Sequential processing not verified.")

        print("[PASS] All ROS 2 pipeline checks passed")

        return summary

    def collect_comparison(self, model, repetition, directory):

        combined = load_json(
            directory / "combined_pipeline_summary.json"
        )

        evaluation = load_json(
            directory / "evaluation/summary.json"
        )

        latency = combined["latency"]
        resource_columns = {}
        resource_path = directory / "resources/resource_summary.json"
        if resource_path.exists():
            resources = load_json(resource_path)
            active = resources.get("phase_statistics", {}).get("benchmark", {})
            resource_columns["resource_sample_count"] = active.get("sample_count", 0)
            for metric, stats in active.get("statistics", {}).items():
                for key in ("mean", "median", "std", "min", "max", "p95", "p99"):
                    resource_columns[f"{metric}_{key}"] = (stats or {}).get(key)
            for gpu, energy in active.get("gpu_energy", {}).items():
                energy = energy or {}
                resource_columns[f"{gpu}_sampled_energy_j"] = energy.get("estimated_energy_joules")
                resource_columns[f"{gpu}_energy_covered_sec"] = energy.get("integrated_seconds")
            resource_columns["resource_window"] = "publisher_launch_to_exit"


        for prompt_type, accuracy in evaluation[
            "prompt_metrics"
        ].items():

            row = {
                "model": model,
                "repetition": repetition,
                "device": self.device,
                "prompt_type": prompt_type,
                "completed_frames": combined["completed_frames"],
                "successful_predictions": combined[
                    "successful_predictions"
                ],
                "failed_predictions": evaluation["failed_prompts"],
                "prompt_count": accuracy["count"],
                "mIoU": accuracy["mean_iou"],
                "mean_dice": accuracy["mean_dice"],
                "mean_precision": accuracy["mean_precision"],
                "mean_recall": accuracy["mean_recall"],
                "mean_boundary_iou": accuracy["mean_boundary_iou"],
                "success_50": accuracy["mean_success_50"],
                "success_75": accuracy["mean_success_75"],
                "min_iou": accuracy["min_iou"],
                "lowest_1_percent_mean_iou": accuracy[
                    "lowest_1_percent_mean_iou"
                ],
                "sequential_fps": combined["throughput_fps"],
                "run_complete": True,
            }

            distributions = {
                "encoder": evaluation["latency"].get("encoder_ms"),
                "decoder": accuracy.get("decoder_latency"),
                **{
                    name.removesuffix("_ms"): values
                    for name, values in latency.items()
                },
            }

            for name, statistics in distributions.items():

                if statistics is None:
                    continue

                for key in [
                    "count",
                    "mean_ms",
                    "median_ms",
                    "std_ms",
                    "p95_ms",
                    "p99_ms",
                    "p99_9_ms",
                    "max_ms",
                    "slowest_1_percent_mean_ms",
                    "slowest_5_percent_mean_ms",
                ]:

                    row[f"{name}_{key}"] = statistics.get(key)

            row.update(resource_columns)
            self.comparison_rows.append(row)

    def stop_all_processes(self):

        for process in reversed(self.processes):

            try:
                process.stop()

            except Exception as exc:
                print(f"Cleanup warning: {exc}")

        self.processes.clear()

    def run_model(self, model, repetition):

        run_id = (
            f"{self.experiment_id}_"
            f"{model}_{repetition:02d}_"
            f"{uuid.uuid4().hex[:8]}"
        )

        directory = (
            self.output
            / model
            / f"run_{repetition:02d}"
        )

        logs = directory / "logs"

        logs.mkdir(
            parents=True,
            exist_ok=False,
        )

        print("\n" + "=" * 70)
        print("MODEL:", model)
        print("REPETITION:", repetition)
        print("RUN ID:", run_id)
        print("=" * 70, flush=True)

        start = time.monotonic()

        record = {
            "run_id": run_id,
            "model": model,
            "repetition": repetition,
            "device": self.device,
            "output_directory": str(directory),
            "run_complete": False,
            "error": None,
        }

        common_parameters = {
            "project_root": str(ROOT),
            "config_path": str(self.config_path),
            "run_id": run_id,
            "model_name": model,
        }

        save_json(
            directory / "run_metadata.json",
            {
                **record,
                "requested_frames": self.frame_count,
                "expected_prompts": self.expected_prompts,
                "warmup_iterations": self.warmup_iterations,
                "ros_domain_id": self.args.ros_domain_id,
                "timestamp_utc": datetime.now(
                    timezone.utc
                ).isoformat(),
            },
        )

        monitor = None
        resource_settings = self.config.get("performance", {}).get("resources", {})
        try:
            if resource_settings.get("enabled", False):
                monitor = ROS2ResourceMonitor(
                    output_directory=directory / "resources",
                    model_name=model,
                    repetition=repetition,
                    sampling_interval_sec=resource_settings.get("sampling_interval_sec", 0.1),
                    process_provider=lambda: [(p.name, p.process.pid) for p in self.processes],
                )
                monitor.set_phase("initialization")
                monitor.start()

            # Start evaluation first.
            evaluator = self.start_node(
                "evaluation_node",
                "evaluation_node.evaluator_node",
                {
                    **common_parameters,
                    "max_images": self.max_images,
                    "output_directory": str(
                        directory / "evaluation"
                    ),
                },
                logs / "evaluation.log",
            )

            self.wait_for_log(
                evaluator,
                "Evaluation node READY",
                self.startup_timeout,
            )

            if monitor:
                monitor.set_phase("model_loading_and_warmup")

            # Initialize SAM and complete warmup.
            inference = self.start_node(
                "sam_inference",
                "sam_inference.inference_node",
                {
                    **common_parameters,
                    "device": self.device,
                    "warmup_iterations": self.warmup_iterations,
                },
                logs / "inference.log",
            )

            self.wait_for_log(
                inference,
                "SAM INFERENCE NODE READY",
                self.startup_timeout,
            )

            if monitor:
                monitor.set_phase("benchmark")

            # Start publishing only when both nodes are ready.
            publisher = self.start_node(
                "dataset_publisher",
                "dataset_publisher.publisher_node",
                {
                    **common_parameters,
                    "max_images": self.max_images,
                    "publish_original_image": False,
                    "output_directory": str(
                        directory / "publisher"
                    ),
                },
                logs / "publisher.log",
            )

            self.wait_for_publisher(
                publisher,
                inference,
                evaluator,
            )

            if monitor:
                monitor.set_phase("finalization")

            # Wait until final evaluation reports are saved.
            self.wait_for_log(
                evaluator,
                "ALL EXPECTED FRAMES EVALUATED.",
                self.startup_timeout,
            )

            # Release all processes before verification.
            if monitor:
                monitor.set_phase("shutdown")
            self.stop_all_processes()
            if monitor:
                monitor.stop()
                resource_summary = monitor.save()
                monitor = None
                if resource_summary.get("monitor_error"):
                    raise RuntimeError(resource_summary["monitor_error"])
                active = resource_summary.get("phase_statistics", {}).get("benchmark", {})
                if not active.get("sample_count"):
                    raise RuntimeError("No active resource samples collected.")
                if not (active.get("statistics", {}).get("inference_rss_mib") or {}).get("count"):
                    raise RuntimeError("No inference process resource samples collected.")
                if self.device.startswith("cuda") and not (active.get("statistics", {}).get("gpu_0_memory_used_mib") or {}).get("count"):
                    raise RuntimeError("No GPU memory samples collected.")

            summary = self.verify_run(directory)

            self.collect_comparison(
                model,
                repetition,
                directory,
            )

            record["run_complete"] = True

            record["completed_frames"] = summary[
                "completed_frames"
            ]

            record["successful_predictions"] = summary[
                "successful_predictions"
            ]

            record["throughput_fps"] = summary[
                "throughput_fps"
            ]

            print(
                f"[SUCCESS] {model} | "
                f"Repetition {repetition}",
                flush=True,
            )

        except KeyboardInterrupt:

            record["error"] = "Interrupted by user."
            raise

        except Exception as exc:

            record["error"] = str(exc)

            print(f"[FAILED] {model}: {exc}")

            traceback.print_exc()

            for process in self.processes:
                process.print_log_tail()

        finally:
            if monitor:
                try:
                    monitor.stop()
                    monitor.save()
                except Exception as exc:
                    print(f"Resource cleanup warning: {exc}")
            self.stop_all_processes()

            record["wall_time_sec"] = (
                time.monotonic() - start
            )

            self.run_records.append(record)

            save_json(
                directory / "run_result.json",
                record,
            )

            self.save_experiment_results()

        return record["run_complete"]

    def save_experiment_results(self):

        save_json(
            self.output / "all_run_results.json",
            self.run_records,
        )

        if self.comparison_rows:

            table = pd.DataFrame(self.comparison_rows)

            table.to_csv(
                self.output / "comparison.csv",
                index=False,
            )
            resource_cols = [c for c in table.columns if c.startswith(("resource_", "system_cpu_", "system_ram_", "system_swap_", "cpu_frequency_", "cpu_temperature_", "gpu_", "pipeline_cpu_", "pipeline_rss_", "inference_cpu_", "inference_rss_", "evaluation_rss_", "publisher_rss_", "process_", "collection_duration_")) and not c.startswith("inference_cpu_latency")]
            if "resource_sample_count" in table:
                table[["model", "repetition", "device"] + resource_cols].drop_duplicates(subset=["model", "repetition", "device"]).to_csv(self.output / "resource_comparison.csv", index=False)

    def run(self):

        self.check_environment()

        self.print_configuration()

        save_json(
            self.output / "experiment_metadata.json",
            {
                "experiment_id": self.experiment_id,
                "mode": "ros2_sequential",
                "models": self.models,
                "device": self.device,
                "repetitions": self.repetitions,
                "images_per_run": self.frame_count,
                "expected_prompts_per_run": self.expected_prompts,
                "warmup_iterations": self.warmup_iterations,
                "ros_domain_id": self.args.ros_domain_id,
                "configuration": self.config,
            },
        )

        save_json(
            self.output / "manifest_snapshot.json",
            self.manifest,
        )

        if self.config.get("metadata", {}).get("enabled", True):

            collect_system_info(
                project_root=ROOT,
                output_directory=self.output,
            )

        total_runs = (
            len(self.models) * self.repetitions
        )

        try:

            for model in self.models:

                for repetition in range(
                    1,
                    self.repetitions + 1,
                ):

                    successful = self.run_model(
                        model,
                        repetition,
                    )

                    if not successful and not self.args.continue_on_error:
                        raise RuntimeError(
                            "Experiment stopped after failed run."
                        )

        finally:

            self.stop_all_processes()

            self.save_experiment_results()

            successful_runs = sum(
                record["run_complete"]
                for record in self.run_records
            )

            summary = {
                "experiment_id": self.experiment_id,
                "requested_runs": total_runs,
                "attempted_runs": len(self.run_records),
                "successful_runs": successful_runs,
                "failed_runs": sum(
                    not record["run_complete"]
                    for record in self.run_records
                ),
                "unattempted_runs": (
                    total_runs - len(self.run_records)
                ),
                "experiment_complete": (
                    successful_runs == total_runs
                ),
                "output_directory": str(self.output),
            }

            save_json(
                self.output / "experiment_summary.json",
                summary,
            )

            print("\n" + "=" * 70)
            print("EXPERIMENT SUMMARY")
            print("=" * 70)

            print("Requested runs:", total_runs)
            print("Successful runs:", successful_runs)
            print("Failed runs:", summary["failed_runs"])

            if self.comparison_rows:

                table = pd.DataFrame(self.comparison_rows)

                columns = [
                    "model",
                    "repetition",
                    "prompt_type",
                    "mIoU",
                    "mean_dice",
                    "encoder_mean_ms",
                    "decoder_mean_ms",
                    "sequential_cycle_latency_mean_ms",
                    "sequential_cycle_latency_p99_ms",
                    "sequential_fps",
                ]

                columns = [
                    column
                    for column in columns
                    if column in table.columns
                ]

                print(
                    table[columns].to_string(
                        index=False,
                        float_format=lambda value: f"{value:.4f}",
                    )
                )

            print("\nResults saved to:")
            print(self.output)

            print("=" * 70)

        return 0 if summary["experiment_complete"] else 1


def main():

    parser = argparse.ArgumentParser(
        description="Automated sequential SAM ROS 2 benchmark"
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

    parser.add_argument(
        "--repetitions",
        type=int,
        default=None,
    )

    parser.add_argument(
        "--device",
        default=None,
    )

    parser.add_argument(
        "--output",
        default="results/ros2_benchmarks",
    )

    parser.add_argument(
        "--ros-domain-id",
        type=int,
        default=43,
    )

    parser.add_argument(
        "--continue-on-error",
        action="store_true",
    )

    args = parser.parse_args()

    manager = None

    try:

        manager = ROS2ExperimentManager(args)

        exit_code = manager.run()

    except KeyboardInterrupt:

        print("\nExperiment interrupted.")

        exit_code = 130

    except Exception as exc:

        print(f"\nExperiment failed: {exc}")

        exit_code = 1

    finally:

        if manager is not None:
            manager.stop_all_processes()

    raise SystemExit(exit_code)


if __name__ == "__main__":
    main()
