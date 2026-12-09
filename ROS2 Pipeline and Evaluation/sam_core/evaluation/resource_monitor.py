import csv
import json
import math
import threading
import time

from pathlib import Path

import numpy as np
import psutil

try:
    import pynvml
except ImportError:
    pynvml = None


def safe_call(function, default=None):
    try:
        return function()
    except Exception:
        return default


def bytes_to_mib(value):
    return value / (1024 ** 2)


def summarize_resource(values):

    values = [
        float(value)
        for value in values
        if value is not None
        and math.isfinite(float(value))
    ]

    if not values:
        return None

    values = np.asarray(values, dtype=np.float64)

    count = len(values)
    tail_count = max(1, math.ceil(count * 0.01))

    return {
        "count": int(count),
        "mean": float(np.mean(values)),
        "median": float(np.median(values)),
        "std": float(np.std(values)),
        "min": float(np.min(values)),
        "max": float(np.max(values)),
        "p50": float(np.percentile(values, 50)),
        "p90": float(np.percentile(values, 90)),
        "p95": float(np.percentile(values, 95)),
        "p99": float(np.percentile(values, 99)),
        "p99_9": float(np.percentile(values, 99.9)),
        "highest_1_percent_mean": float(
            np.mean(np.sort(values)[-tail_count:])
        ),
        "highest_1_percent_count": int(tail_count),
    }


class ResourceMonitor:

    def __init__(
        self,
        output_directory,
        model_name,
        repetition=1,
        sampling_interval_sec=0.1,
    ):

        self.output = Path(output_directory)

        self.output.mkdir(
            parents=True,
            exist_ok=True,
        )

        self.model_name = model_name
        self.repetition = repetition

        self.interval = float(
            sampling_interval_sec
        )

        if not math.isfinite(self.interval):
            raise ValueError("Invalid sampling interval.")

        if self.interval <= 0:
            raise ValueError(
                "Sampling interval must be positive."
            )

        self.process = psutil.Process()

        self.logical_cores = (
            psutil.cpu_count(logical=True) or 1
        )

        self.samples = []

        self.stop_event = threading.Event()

        self.thread = None

        self.start_ns = None
        self.end_ns = None

        self.phase = "initializing"

        self.gpu_handles = []

        self.gpu_names = []

        self.nvml_initialized = False

        self.gpu_error = None
        self.monitor_error = None

        self.initialize_gpu()


    # ==========================================
    # GPU INITIALIZATION
    # ==========================================

    def initialize_gpu(self):

        if pynvml is None:

            self.gpu_error = (
                "NVIDIA monitoring package unavailable."
            )

            return

        try:

            pynvml.nvmlInit()

            self.nvml_initialized = True

            count = pynvml.nvmlDeviceGetCount()

            for index in range(count):

                handle = (
                    pynvml.nvmlDeviceGetHandleByIndex(
                        index
                    )
                )

                name = pynvml.nvmlDeviceGetName(
                    handle
                )

                if isinstance(name, bytes):
                    name = name.decode()

                self.gpu_handles.append(handle)

                self.gpu_names.append(name)

        except Exception as exc:

            self.gpu_error = str(exc)

        if self.gpu_handles:

            print(
                "GPU monitoring available:",
                self.gpu_names,
            )

        else:

            print(
                "GPU monitoring unavailable. "
                "CPU and RAM monitoring will continue."
            )


    # ==========================================
    # PIPELINE PHASE
    # ==========================================

    def set_phase(self, phase):

        self.phase = str(phase)


    # ==========================================
    # CPU TEMPERATURE
    # ==========================================

    def get_cpu_temperature(self):

        temperatures = safe_call(
            lambda: psutil.sensors_temperatures(),
            {},
        )

        readings = []

        for sensor_name, entries in temperatures.items():

            if sensor_name.lower() not in {
                "coretemp",
                "k10temp",
                "zenpower",
                "cpu_thermal",
            }:

                continue

            for entry in entries:

                if entry.current is not None:

                    readings.append(
                        float(entry.current)
                    )

        if not readings:
            return None

        return max(readings)


    # ==========================================
    # PROCESS HIGH-WATER MEMORY
    # ==========================================

    def get_process_peak_rss(self):

        try:

            path = Path(
                f"/proc/{self.process.pid}/status"
            )

            for line in path.read_text().splitlines():

                if line.startswith("VmHWM:"):

                    kib = float(line.split()[1])

                    return kib / 1024

        except (OSError, ValueError, IndexError):

            return None

        return None


    # ==========================================
    # GPU RESOURCE MEASUREMENTS
    # ==========================================

    def collect_gpu_samples(self):

        results = {}

        for index, handle in enumerate(
            self.gpu_handles
        ):

            prefix = f"gpu_{index}"

            utilization = safe_call(
                lambda: pynvml.nvmlDeviceGetUtilizationRates(
                    handle
                )
            )

            memory = safe_call(
                lambda: pynvml.nvmlDeviceGetMemoryInfo(
                    handle
                )
            )

            temperature = safe_call(
                lambda: pynvml.nvmlDeviceGetTemperature(
                    handle,
                    pynvml.NVML_TEMPERATURE_GPU,
                )
            )

            power = safe_call(
                lambda: pynvml.nvmlDeviceGetPowerUsage(
                    handle
                )
            )

            graphics_clock = safe_call(
                lambda: pynvml.nvmlDeviceGetClockInfo(
                    handle,
                    pynvml.NVML_CLOCK_GRAPHICS,
                )
            )

            memory_clock = safe_call(
                lambda: pynvml.nvmlDeviceGetClockInfo(
                    handle,
                    pynvml.NVML_CLOCK_MEM,
                )
            )

            results.update({

                f"{prefix}_utilization_percent": (
                    utilization.gpu
                    if utilization is not None
                    else None
                ),

                f"{prefix}_memory_utilization_percent": (
                    utilization.memory
                    if utilization is not None
                    else None
                ),

                f"{prefix}_memory_used_mib": (
                    bytes_to_mib(memory.used)
                    if memory is not None
                    else None
                ),

                f"{prefix}_memory_total_mib": (
                    bytes_to_mib(memory.total)
                    if memory is not None
                    else None
                ),

                f"{prefix}_temperature_c":
                    temperature,

                f"{prefix}_power_w": (
                    power / 1000
                    if power is not None
                    else None
                ),

                f"{prefix}_graphics_clock_mhz":
                    graphics_clock,

                f"{prefix}_memory_clock_mhz":
                    memory_clock,

            })

        return results


    # ==========================================
    # COLLECT ONE RESOURCE SAMPLE
    # ==========================================

    def collect_sample(self):

        timestamp_ns = time.monotonic_ns()

        elapsed_sec = (
            timestamp_ns - self.start_ns
        ) / 1e9

        system_cpu = psutil.cpu_percent(
            interval=None
        )

        process_cpu = self.process.cpu_percent(
            interval=None
        )

        memory = psutil.virtual_memory()

        swap = psutil.swap_memory()

        process_memory = self.process.memory_info()

        frequency = safe_call(
            psutil.cpu_freq
        )

        sample = {

            "timestamp_ns": timestamp_ns,

            "elapsed_sec": elapsed_sec,

            "model": self.model_name,

            "repetition": self.repetition,

            "phase": self.phase,

            "system_cpu_percent": system_cpu,

            # Can exceed 100% when multiple CPU
            # cores are being used.

            "process_cpu_percent": process_cpu,

            # Normalize against total logical cores.

            "process_cpu_normalized_percent": (
                process_cpu / self.logical_cores
            ),

            "process_thread_count":
                self.process.num_threads(),

            "process_rss_mib":
                bytes_to_mib(process_memory.rss),

            "process_vms_mib":
                bytes_to_mib(process_memory.vms),

            "process_lifetime_peak_rss_mib":
                self.get_process_peak_rss(),

            "system_ram_used_mib":
                bytes_to_mib(memory.used),

            "system_ram_available_mib":
                bytes_to_mib(memory.available),

            "system_ram_percent":
                memory.percent,

            "system_swap_used_mib":
                bytes_to_mib(swap.used),

            "cpu_frequency_mhz": (
                frequency.current
                if frequency is not None
                else None
            ),

            "cpu_temperature_c":
                self.get_cpu_temperature(),

        }

        sample.update(
            self.collect_gpu_samples()
        )

        sample["collection_duration_ms"] = (
            time.monotonic_ns() - timestamp_ns
        ) / 1e6

        self.samples.append(sample)


    # ==========================================
    # MONITORING THREAD
    # ==========================================

    def monitoring_loop(self):

        try:

            # Initialize CPU utilization counters.
            psutil.cpu_percent(interval=None)

            self.process.cpu_percent(
                interval=None
            )

            next_sample = (
                time.monotonic() + self.interval
            )

            while not self.stop_event.is_set():

                remaining = max(
                    0.0,
                    next_sample - time.monotonic(),
                )

                if self.stop_event.wait(remaining):
                    break

                self.collect_sample()

                next_sample += self.interval

                # Avoid collecting rapid catch-up
                # samples if monitoring takes too long.

                if next_sample <= time.monotonic():

                    next_sample = (
                        time.monotonic()
                        + self.interval
                    )

        except Exception as exc:

            self.monitor_error = str(exc)

            print(
                "Resource monitoring error:",
                exc,
            )


    # ==========================================
    # START MONITORING
    # ==========================================

    def start(self):

        if self.thread is not None:
            raise RuntimeError(
                "Resource monitor already started."
            )

        self.start_ns = time.monotonic_ns()

        self.stop_event.clear()

        self.thread = threading.Thread(

            target=self.monitoring_loop,

            name="benchmark_resource_monitor",

            daemon=True,
        )

        self.thread.start()

        print(
            f"Resource monitoring started "
            f"({self.interval:.3f} s interval)."
        )


    # ==========================================
    # STOP MONITORING
    # ==========================================

    def stop(self):

        self.stop_event.set()

        if self.thread is not None:

            self.thread.join()

        self.end_ns = time.monotonic_ns()

        if self.nvml_initialized:

            safe_call(
                pynvml.nvmlShutdown
            )

            self.nvml_initialized = False

        print("Resource monitoring stopped.")

        print(
            "Resource samples collected:",
            getattr(self, "streamed_sample_count", len(self.samples)),
        )


    # ==========================================
    # ESTIMATE GPU ENERGY
    # ==========================================

    def calculate_gpu_energy(
        self,
        samples,
        gpu_index,
    ):

        key = f"gpu_{gpu_index}_power_w"

        energy_joules = 0.0

        covered_seconds = 0.0

        intervals = 0

        for first, second in zip(
            samples,
            samples[1:],
        ):

            # Do not integrate across different
            # pipeline phases.

            if first["phase"] != second["phase"]:
                continue

            p1 = first.get(key)
            p2 = second.get(key)

            if p1 is None or p2 is None:
                continue

            dt = (
                second["timestamp_ns"]
                - first["timestamp_ns"]
            ) / 1e9

            if dt <= 0:
                continue

            # Avoid estimating across large gaps.

            if dt > self.interval * 3:
                continue

            energy_joules += (
                (p1 + p2) / 2
            ) * dt

            covered_seconds += dt

            intervals += 1

        if intervals == 0:
            return None

        return {

            "estimated_energy_joules":
                energy_joules,

            "estimated_energy_wh":
                energy_joules / 3600,

            "integrated_seconds":
                covered_seconds,

            "integrated_intervals":
                intervals,

        }


    # ==========================================
    # GENERATE RESOURCE STATISTICS
    # ==========================================

    def summarize_samples(self, samples):

        excluded = {

            "timestamp_ns",
            "elapsed_sec",
            "model",
            "repetition",
            "phase",

        }

        keys = sorted({

            key

            for sample in samples

            for key in sample

            if key not in excluded
        })

        statistics = {}

        for key in keys:

            statistics[key] = summarize_resource([

                sample.get(key)

                for sample in samples
            ])

        return statistics


    # ==========================================
    # SAVE MONITORING RESULTS
    # ==========================================

    def save(self, *, raw_already_saved=False):

        csv_path = (
            self.output / "resource_samples.csv"
        )

        json_path = (
            self.output / "resource_summary.json"
        )

        # --------------------------------------
        # Raw timestamped resource samples
        # --------------------------------------

        if not raw_already_saved:
            fieldnames = list(dict.fromkeys(

                key

                for sample in self.samples

                for key in sample
            ))

            if not fieldnames:

                fieldnames = [
                    "timestamp_ns",
                    "elapsed_sec",
                    "model",
                    "repetition",
                    "phase",
                ]

            with csv_path.open(
                "w",
                newline="",
            ) as file:

                writer = csv.DictWriter(
                    file,
                    fieldnames=fieldnames,
                )

                writer.writeheader()

                writer.writerows(
                    self.samples
                )

        # --------------------------------------
        # Aggregate resource statistics
        # --------------------------------------

        duration_sec = None

        if (
            self.start_ns is not None
            and self.end_ns is not None
        ):

            duration_sec = (
                self.end_ns - self.start_ns
            ) / 1e9

        phases = sorted({

            sample["phase"]

            for sample in self.samples
        })

        summary = {

            "schema_version": 1,

            "model": self.model_name,

            "repetition": self.repetition,

            "monitoring_duration_sec":
                duration_sec,

            "requested_sampling_interval_sec":
                self.interval,

            "sample_count":
                len(self.samples),

            "logical_cpu_cores":
                self.logical_cores,

            "gpu_monitoring_available":
                bool(self.gpu_handles),

            "gpu_names":
                self.gpu_names,

            "gpu_error":
                self.gpu_error,

            "monitor_error":
                self.monitor_error,

            "statistics":
                self.summarize_samples(
                    self.samples
                ),

            "phase_statistics": {},

            "gpu_energy": {},

            "notes": [

                "Process CPU percentage may exceed "
                "100 percent on multicore systems.",

                "Normalized process CPU percentage "
                "uses the total logical core count.",

                "GPU utilization and memory are "
                "device-wide measurements.",

                "Resource maxima are sampled maxima.",

                "Process lifetime peak RSS includes "
                "earlier allocations in the same process.",

                "GPU energy is an estimate from "
                "sampled device-wide power.",

            ],

        }

        # --------------------------------------
        # Actual sampling interval
        # --------------------------------------

        intervals = [

            (
                second["timestamp_ns"]
                - first["timestamp_ns"]
            ) / 1e6

            for first, second in zip(
                self.samples,
                self.samples[1:],
            )
        ]

        summary["sampling_interval_ms"] = (
            summarize_resource(intervals)
        )

        # --------------------------------------
        # Separate statistics by pipeline phase
        # --------------------------------------

        for phase in phases:

            phase_samples = [

                sample

                for sample in self.samples

                if sample["phase"] == phase
            ]

            phase_result = {

                "sample_count":
                    len(phase_samples),

                "statistics":
                    self.summarize_samples(
                        phase_samples
                    ),

                "gpu_energy": {},

            }

            for index in range(
                len(self.gpu_handles)
            ):

                phase_result["gpu_energy"][
                    f"gpu_{index}"
                ] = self.calculate_gpu_energy(
                    phase_samples,
                    index,
                )

            summary["phase_statistics"][
                phase
            ] = phase_result

        # --------------------------------------
        # GPU energy for the monitored run
        # --------------------------------------

        for index in range(
            len(self.gpu_handles)
        ):

            summary["gpu_energy"][
                f"gpu_{index}"
            ] = self.calculate_gpu_energy(
                self.samples,
                index,
            )

        with json_path.open("w") as file:

            json.dump(

                summary,

                file,

                indent=4,

                allow_nan=False,
            )

        print("\nResource monitoring results:")

        print(csv_path)

        print(json_path)

        return summary
