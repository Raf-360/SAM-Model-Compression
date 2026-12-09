"""CPU-only regression tests for raw record streaming and offline summaries."""
import csv
import json
import tempfile
import time
import unittest
from pathlib import Path
from unittest.mock import patch

from sam_core.evaluation.streaming_csv import (
    StreamingCSV, INSTANCE_FIELDS, FRAME_FIELDS, PUBLISHER_FIELDS, read_rows,
)
from sam_core.evaluation.ros2_reports import write_evaluation_reports
from sam_core.evaluation.ros2_resource_monitor import ROS2ResourceMonitor


class StreamingTests(unittest.TestCase):
    def test_append_and_report(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            instances = StreamingCSV(root / 'per_instance.csv',
                                     [k for k in INSTANCE_FIELDS if k != 'mask_path'])
            frames = StreamingCSV(root / 'per_frame.csv', FRAME_FIELDS)
            for seq in range(3):
                common = dict(model='test', run_id='run', sequence_id=seq, image_id=seq+10)
                for prompt in ('box', 'point'):
                    row = dict(common, annotation_id=seq+100, category_id=1,
                               category='person', prompt_type=prompt, status='success',
                               iou=.8, dice=.9, precision=.9, recall=.9, boundary_iou=.7,
                               success_50=True, success_75=True, confidence=.8,
                               decoder_ms=2.0, evaluation_ms=3.0, selected_candidate=0)
                    instances.append([row])
                frames.append([dict(common, status='success', protocol_error='',
                                    expected_prompts=2, successful_prompts=2, failed_prompts=0,
                                    encoder_ms=10+seq, decoder_total_ms=4,
                                    t0_ns=9007199254740993+seq*100,
                                    evaluation_latency_ms=6.0)])
            raw = (root / 'per_instance.csv').read_bytes()
            summary = write_evaluation_reports(root, 'run', 'test', 3, 6, ['box', 'point'])
            self.assertTrue(summary['run_complete'])
            self.assertEqual(summary['latency']['encoder_ms']['median_ms'], 11)
            self.assertAlmostEqual(summary['prompt_metrics']['box']['mean_iou'], .8)
            self.assertEqual(summary['prompt_metrics']['point']['mean_success_75'], 1)
            self.assertEqual((root / 'per_instance.csv').read_bytes(), raw)
            self.assertEqual(list(read_rows(root / 'per_frame.csv'))[0]['t0_ns'], 9007199254740993)
            self.assertTrue((root / 'worst_cases.json').is_file())
            with self.assertRaises(FileExistsError):
                StreamingCSV(root / 'per_frame.csv', FRAME_FIELDS)

    def test_partial_and_failed_rows(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            instances = StreamingCSV(root / 'per_instance.csv', INSTANCE_FIELDS)
            frames = StreamingCSV(root / 'per_frame.csv', FRAME_FIELDS)
            instances.append([dict(prompt_type='box', status='failed', error='missing, prediction',
                                   iou=0, dice=0, precision=0, recall=0, boundary_iou=0,
                                   success_50=False, success_75=False)])
            frames.append([dict(status='failed', encoder_ms=None, decoder_total_ms=0)])
            summary = write_evaluation_reports(root, 'run', 'test', 5, 10, ['box', 'point'])
            self.assertFalse(summary['run_complete'])
            self.assertEqual(summary['failed_prompts'], 1)
            self.assertIsNone(summary['latency']['encoder_ms'])
            self.assertIs(list(read_rows(root / 'per_instance.csv'))[0]['success_50'], False)
            self.assertEqual(list(read_rows(root / 'per_instance.csv'))[0]['error'], 'missing, prediction')

    def test_resource_streaming(self):
        with tempfile.TemporaryDirectory() as tmp, patch('sam_core.evaluation.resource_monitor.pynvml', None):
            monitor = ROS2ResourceMonitor(tmp, 'test', process_provider=lambda: [])
            monitor.start_ns = time.monotonic_ns()
            monitor.set_phase('benchmark')
            for _ in range(12):
                monitor.collect_sample()
                self.assertEqual(len(monitor.samples), 0)
            monitor.end_ns = time.monotonic_ns()
            raw = (Path(tmp) / 'resource_samples.csv').read_bytes()
            summary = monitor.save()
            self.assertEqual(summary['sample_count'], 12)
            self.assertEqual(summary['phase_statistics']['benchmark']['sample_count'], 12)
            self.assertEqual((Path(tmp) / 'resource_samples.csv').read_bytes(), raw)
            self.assertEqual(len(monitor.samples), 0)

    def test_publisher_timeout_missing_numeric_fields(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'publisher_frames.csv'
            writer = StreamingCSV(path, PUBLISHER_FIELDS)
            writer.append([dict(status='success', sequential_cycle_ms=3, error_message='')])
            writer.append([dict(status='timeout', timeout_elapsed_sec=120, error_message='timeout')])
            rows = list(read_rows(path))
            self.assertEqual(rows[0]['sequential_cycle_ms'], 3)
            self.assertNotIn('sequential_cycle_ms', rows[1])


if __name__ == '__main__':
    unittest.main()
