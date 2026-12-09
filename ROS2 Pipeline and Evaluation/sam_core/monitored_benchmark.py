from sam_core.benchmark import SequentialBenchmark

from sam_core.evaluation.resource_monitor import (
    ResourceMonitor,
)


class MonitoredBenchmark(SequentialBenchmark):

    def __init__(self, *args, **kwargs):

        super().__init__(
            *args,
            **kwargs,
        )

        self.resource_settings = (

            self.config.get("performance", {})

            .get("resources", {})
        )

        self.resource_monitor = None


    # ==========================================
    # MODEL WARMUP
    # ==========================================

    def warmup(self, model):

        if self.resource_monitor is not None:

            self.resource_monitor.set_phase(
                "warmup"
            )

        super().warmup(model)

        if self.resource_monitor is not None:

            self.resource_monitor.set_phase(
                "benchmark_and_cleanup"
            )


    # ==========================================
    # RESULT AGGREGATION
    # ==========================================

    def aggregate_results(
        self,
        *args,
        **kwargs,
    ):

        if self.resource_monitor is not None:

            self.resource_monitor.set_phase(
                "reporting"
            )

        return super().aggregate_results(
            *args,
            **kwargs,
        )


    # ==========================================
    # INDIVIDUAL MONITORED MODEL RUN
    # ==========================================

    def run_model(
        self,
        model_name,
        repetition,
    ):

        enabled = self.resource_settings.get(
            "enabled",
            True,
        )

        if not enabled:

            return super().run_model(
                model_name,
                repetition,
            )

        output = (

            self.output

            / model_name

            / f"run_{repetition:02d}"
        )

        interval = self.resource_settings.get(

            "sampling_interval_sec",

            0.1,
        )

        self.resource_monitor = ResourceMonitor(

            output_directory=output,

            model_name=model_name,

            repetition=repetition,

            sampling_interval_sec=interval,
        )

        monitor = self.resource_monitor

        try:

            monitor.set_phase(
                "model_initialization"
            )

            monitor.start()

            summary = super().run_model(

                model_name,

                repetition,
            )

        finally:

            monitor.stop()

            resource_summary = monitor.save()

            self.resource_monitor = None

        statistics = resource_summary.get(
            "statistics",
            {},
        )

        process_memory = (

            statistics.get(
                "process_rss_mib"
            ) or {}
        )

        cpu = (

            statistics.get(
                "process_cpu_percent"
            ) or {}
        )

        temperature = (

            statistics.get(
                "cpu_temperature_c"
            ) or {}
        )

        print("\n===== RESOURCE SUMMARY =====")

        print(

            "Resource samples:",

            resource_summary["sample_count"],
        )

        print(

            "Mean process CPU (%):",

            cpu.get("mean"),
        )

        print(

            "P99 process CPU (%):",

            cpu.get("p99"),
        )

        print(

            "Maximum process CPU (%):",

            cpu.get("max"),
        )

        print(

            "Mean process RAM (MiB):",

            process_memory.get("mean"),
        )

        print(

            "Peak sampled process RAM (MiB):",

            process_memory.get("max"),
        )

        print(

            "Maximum CPU temperature (C):",

            temperature.get("max"),
        )

        print("============================")

        return summary
