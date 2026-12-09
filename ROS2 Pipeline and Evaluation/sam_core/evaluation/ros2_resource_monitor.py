"""ROS 2 process tracking on top of the existing standalone monitor."""
import psutil
from sam_core.evaluation.streaming_csv import StreamingCSV, read_rows
from sam_core.evaluation.resource_monitor import ResourceMonitor


class ROS2ResourceMonitor(ResourceMonitor):
    def __init__(self, *args, process_provider, **kwargs):
        super().__init__(*args, **kwargs)
        self.process_provider = process_provider
        self.tracked = {}
        self.sample_csv = None
        self.streamed_sample_count = 0

    def collect_sample(self):
        super().collect_sample()
        sample = self.samples.pop()
        cpu_values = []
        rss_values = []
        cpu_complete = True
        rss_complete = True
        nodes = list(self.process_provider())
        sample.update(inference_cpu_percent=None,
                      inference_cpu_normalized_percent=None,
                      inference_rss_mib=None)
        sample.update(evaluation_rss_mib=None, publisher_rss_mib=None)
        active_pids = set()
        for name, pid in nodes:
            cpu = rss = None
            try:
                if pid not in self.tracked:
                    proc = psutil.Process(pid)
                    proc.cpu_percent(interval=None)
                    self.tracked[pid] = proc
                else:
                    proc = self.tracked[pid]
                    cpu = proc.cpu_percent(interval=None)
                active_pids.add(pid)
                if proc.status() == psutil.STATUS_ZOMBIE:
                    cpu = None
                else:
                    rss = proc.memory_info().rss / 1024**2
            except (psutil.Error, OSError):
                cpu = rss = None
            if cpu is None:
                cpu_complete = False
            else:
                cpu_values.append(cpu)
            if rss is None:
                rss_complete = False
            else:
                rss_values.append(rss)
            if name == 'evaluation_node':
                sample['evaluation_rss_mib'] = rss
            elif name == 'dataset_publisher':
                sample['publisher_rss_mib'] = rss
            if name == 'sam_inference':
                sample['inference_cpu_percent'] = cpu
                sample['inference_cpu_normalized_percent'] = (
                    cpu / self.logical_cores if cpu is not None else None)
                sample['inference_rss_mib'] = rss
        self.tracked = {pid: p for pid, p in self.tracked.items() if pid in active_pids}
        sample['pipeline_cpu_percent'] = sum(cpu_values) if nodes and cpu_complete else None
        sample['pipeline_cpu_normalized_percent'] = (
            sample['pipeline_cpu_percent'] / self.logical_cores
            if sample['pipeline_cpu_percent'] is not None else None)
        sample['pipeline_rss_mib'] = sum(rss_values) if nodes and rss_complete else None

        if self.sample_csv is None:
            self.sample_csv = StreamingCSV(self.output / "resource_samples.csv", sample.keys())
        self.sample_csv.append([sample])
        self.streamed_sample_count += 1

    def save(self):
        # Called by the experiment manager after stop() joins the sampler.
        if self.thread is not None and self.thread.is_alive():
            raise RuntimeError("Stop resource monitor before generating statistics.")
        if self.sample_csv is None:
            return super().save()
        self.samples = list(read_rows(self.sample_csv.path, resource=True))
        try:
            return super().save(raw_already_saved=True)
        finally:
            self.samples.clear()
