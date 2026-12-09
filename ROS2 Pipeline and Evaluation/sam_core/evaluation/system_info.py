import hashlib
import importlib.metadata
import json
import os
import platform
import shutil
import subprocess
import sys

from datetime import datetime, timezone
from pathlib import Path

import psutil


# ==============================================
# UTILITY FUNCTIONS
# ==============================================

def run_command(command, cwd=None, timeout=30):

    try:

        result = subprocess.run(
            command,
            cwd=cwd,
            capture_output=True,
            text=True,
            timeout=timeout,
            check=False,
        )

        return {
            "available": True,
            "success": result.returncode == 0,
            "returncode": result.returncode,
            "output": result.stdout.strip(),
            "error": result.stderr.strip(),
        }

    except (OSError, subprocess.TimeoutExpired) as exc:

        return {
            "available": False,
            "success": False,
            "error": str(exc),
        }


def read_text(path):

    try:
        return Path(path).read_text().strip()

    except OSError:
        return None


def sha256_file(path):

    digest = hashlib.sha256()

    with open(path, "rb") as file:

        for chunk in iter(
            lambda: file.read(1024 * 1024),
            b"",
        ):

            digest.update(chunk)

    return digest.hexdigest()


def package_version(name):

    try:

        return importlib.metadata.version(name)

    except importlib.metadata.PackageNotFoundError:

        return None


# ==============================================
# CPU INFORMATION
# ==============================================

def collect_cpu_info():

    frequency = psutil.cpu_freq()

    governors = {}

    for path in Path(
        "/sys/devices/system/cpu"
    ).glob("cpu[0-9]*/cpufreq/scaling_governor"):

        governors[str(path)] = read_text(path)

    process = psutil.Process()

    try:
        affinity = process.cpu_affinity()
    except (AttributeError, OSError, psutil.Error):
        affinity = None

    return {

        "architecture": platform.machine(),

        "processor": platform.processor(),

        "physical_cores":
            psutil.cpu_count(logical=False),

        "logical_cores":
            psutil.cpu_count(logical=True),

        "frequency_mhz": (
            frequency._asdict()
            if frequency else None
        ),

        "cpu_affinity": affinity,

        "governors": governors,

        "lscpu": run_command(
            ["lscpu", "--json"]
        ),

        "cpu_cache": run_command(
            ["lscpu", "--caches", "--json"]
        ),

        "cpu_information": read_text(
            "/proc/cpuinfo"
        ),

    }


# ==============================================
# SYSTEM MEMORY INFORMATION
# ==============================================

def collect_memory_info():

    memory = psutil.virtual_memory()

    swap = psutil.swap_memory()

    return {

        "total_ram_bytes": memory.total,

        "total_ram_gib":
            memory.total / (1024 ** 3),

        "available_ram_bytes": memory.available,

        "available_ram_gib":
            memory.available / (1024 ** 3),

        "used_ram_bytes": memory.used,

        "ram_usage_percent": memory.percent,

        "swap_total_bytes": swap.total,

        "swap_used_bytes": swap.used,

    }


# ==============================================
# GPU INFORMATION
# ==============================================

def collect_gpu_info():

    information = {

        "pci_devices": run_command(
            ["lspci", "-nn"]
        ),

        "nvidia_smi": run_command(
            ["nvidia-smi"]
        ),

        "nvidia_gpu_details": run_command([

            "nvidia-smi",

            "--query-gpu="
            "name,uuid,driver_version,"
            "memory.total,power.limit,"
            "temperature.gpu",

            "--format=csv,noheader,nounits",

        ]),

    }

    try:

        import torch

        information["pytorch_cuda_available"] = (
            torch.cuda.is_available()
        )

        information["pytorch_cuda_version"] = (
            torch.version.cuda
        )

        information["cudnn_version"] = (
            torch.backends.cudnn.version()
        )

        information["cuda_device_count"] = (
            torch.cuda.device_count()
        )

        information["cuda_devices"] = []

        if torch.cuda.is_available():

            for index in range(
                torch.cuda.device_count()
            ):

                props = torch.cuda.get_device_properties(
                    index
                )

                information["cuda_devices"].append({

                    "index": index,

                    "name": props.name,

                    "total_memory_bytes":
                        props.total_memory,

                    "total_memory_gib":
                        props.total_memory / (1024 ** 3),

                    "compute_capability": [
                        props.major,
                        props.minor,
                    ],

                    "multiprocessor_count":
                        props.multi_processor_count,

                })

    except Exception as exc:

        information["pytorch_error"] = str(exc)

    return information


# ==============================================
# STORAGE INFORMATION
# ==============================================

def collect_storage_info(output_directory):

    usage = psutil.disk_usage(
        str(output_directory)
    )

    return {

        "storage_devices": run_command([

            "lsblk",
            "--json",
            "-o",
            "NAME,SIZE,TYPE,MODEL,ROTA,TRAN,FSTYPE",

        ]),

        "benchmark_filesystem": run_command([

            "findmnt",
            "-T",
            str(output_directory),
            "-o",
            "SOURCE,FSTYPE,OPTIONS",

        ]),

        "benchmark_storage": {

            "total_bytes": usage.total,

            "used_bytes": usage.used,

            "free_bytes": usage.free,

            "usage_percent": usage.percent,

        },

    }


# ==============================================
# SOFTWARE INFORMATION
# ==============================================

def collect_software_info():

    package_names = [

        "torch",
        "torchvision",
        "onnx",
        "onnxruntime",
        "onnxruntime-gpu",

        "numpy",
        "pandas",
        "scipy",
        "matplotlib",

        "opencv-python",
        "opencv-python-headless",

        "Pillow",
        "PyYAML",

        "pycocotools",
        "segment-anything",

        "psutil",
        "pytest",

    ]

    information = {

        "python_version": sys.version,

        "python_executable": sys.executable,

        "python_prefix": sys.prefix,

        "python_base_prefix": sys.base_prefix,

        "virtual_environment": (
            sys.prefix != sys.base_prefix
        ),

        "operating_system": platform.platform(),

        "os_release": read_text(
            "/etc/os-release"
        ),

        "kernel_version": platform.release(),

        "architecture": platform.machine(),

        "packages": {

            name: package_version(name)

            for name in package_names

        },

        "all_python_packages": run_command([

            sys.executable,
            "-m",
            "pip",
            "freeze",
            "--all",

        ]),

        "cuda_compiler": run_command(
            ["nvcc", "--version"]
        ),

        "gcc_version": run_command(
            ["gcc", "--version"]
        ),

        "cmake_version": run_command(
            ["cmake", "--version"]
        ),

    }

    # PyTorch details.

    try:

        import torch

        information["pytorch"] = {

            "version": str(torch.__version__),

            "build_config":
                torch.__config__.show(),

            "num_threads":
                torch.get_num_threads(),

            "num_interop_threads":
                torch.get_num_interop_threads(),

            "deterministic_algorithms":
                torch.are_deterministic_algorithms_enabled(),

            "cudnn_benchmark":
                torch.backends.cudnn.benchmark,

            "cudnn_deterministic":
                torch.backends.cudnn.deterministic,

            "cuda_available":
                torch.cuda.is_available(),

            "cuda_build_version":
                torch.version.cuda,

            "cudnn_version":
                torch.backends.cudnn.version(),

        }

    except Exception as exc:

        information["pytorch_error"] = str(exc)

    # ONNX Runtime details.

    try:

        import onnxruntime as ort

        information["onnxruntime"] = {

            "version": ort.__version__,

            "available_execution_providers":
                ort.get_available_providers(),

            "device": ort.get_device(),

        }

    except Exception as exc:

        information["onnxruntime_error"] = str(exc)

    # OpenCV details.

    try:

        import cv2

        information["opencv"] = {

            "version": cv2.__version__,

            "num_threads": cv2.getNumThreads(),

            "build_information":
                cv2.getBuildInformation(),

        }

    except Exception as exc:

        information["opencv_error"] = str(exc)

    # NumPy details.

    try:

        import numpy as np

        information["numpy"] = {

            "version": np.__version__,

        }

    except Exception as exc:

        information["numpy_error"] = str(exc)

    return information


# ==============================================
# ROS 2 INFORMATION
# ==============================================

def collect_ros_info():

    distro = os.environ.get("ROS_DISTRO")

    information = {

        "ros_distro": distro,

        "ros_version":
            os.environ.get("ROS_VERSION"),

        "ros_python_version":
            os.environ.get("ROS_PYTHON_VERSION"),

        "ros_domain_id":
            os.environ.get("ROS_DOMAIN_ID"),

        "rmw_environment":
            os.environ.get("RMW_IMPLEMENTATION"),

        "ros2_executable":
            shutil.which("ros2"),

        "ros2_doctor": run_command(
            ["ros2", "doctor", "--report"]
        ),

        "ros2_package_list": run_command(
            ["ros2", "pkg", "list"]
        ),

    }

    # Installed ROS 2 package versions.

    if distro:

        information["installed_ros_packages"] = (
            run_command([

                "dpkg-query",
                "-W",
                "-f=${Package}\t${Version}\n",
                f"ros-{distro}-*",

            ])
        )

    # Detect the ROS middleware implementation.

    try:

        from rclpy.utilities import (
            get_rmw_implementation_identifier
        )

        information["active_rmw_implementation"] = (
            get_rmw_implementation_identifier()
        )

    except Exception as exc:

        information["rmw_detection_error"] = str(exc)

    return information


# ==============================================
# MODEL FILE CHECKSUMS
# ==============================================

def collect_model_checksums(project_root):

    project_root = Path(project_root)

    model_directory = project_root / "models"

    extensions = {

        ".pth",
        ".pt",
        ".onnx",
        ".safetensors",
        ".tflite",
        ".engine",
        ".bin",
        ".data",

        ".py",
        ".json",
        ".yaml",
        ".yml",

    }

    files = []

    if not model_directory.exists():

        return files

    for path in sorted(
        model_directory.rglob("*")
    ):

        if not path.is_file():

            continue

        if path.suffix.lower() not in extensions:

            continue

        print(
            "Hashing model file:",
            path.relative_to(project_root),
            flush=True,
        )

        try:

            files.append({

                "path": str(
                    path.relative_to(project_root)
                ),

                "size_bytes": path.stat().st_size,

                "sha256": sha256_file(path),

            })

        except OSError as exc:

            files.append({

                "path": str(
                    path.relative_to(project_root)
                ),

                "error": str(exc),

            })

    return files


# ==============================================
# SOURCE CODE CHECKSUMS
# ==============================================

def collect_source_checksums(project_root):

    project_root = Path(project_root)

    files = []

    source_folders = [

        "sam_core",
        "scripts",
        "config",
        "ros2_ws/src",
        "tests",

    ]

    extensions = {

        ".py",
        ".yaml",
        ".yml",
        ".msg",
        ".srv",
        ".xml",
        ".txt",
        ".cfg",
        ".toml",

    }

    for folder in source_folders:

        directory = project_root / folder

        if not directory.exists():

            continue

        for path in sorted(directory.rglob("*")):

            if not path.is_file():

                continue

            if path.suffix.lower() not in extensions:

                continue

            if "__pycache__" in path.parts:

                continue

            try:

                files.append({

                    "path": str(
                        path.relative_to(project_root)
                    ),

                    "size_bytes": path.stat().st_size,

                    "sha256": sha256_file(path),

                })

            except OSError as exc:

                files.append({

                    "path": str(
                        path.relative_to(project_root)
                    ),

                    "error": str(exc),

                })

    return files


# ==============================================
# DATASET INFORMATION
# ==============================================

def collect_dataset_info(project_root):

    project_root = Path(project_root)

    files = []

    directories = [

        project_root / "datasets/coco/annotations",

        project_root / "manifests",

    ]

    for directory in directories:

        if not directory.exists():

            continue

        for path in sorted(directory.glob("*.json")):

            try:

                files.append({

                    "path": str(
                        path.relative_to(project_root)
                    ),

                    "size_bytes": path.stat().st_size,

                    "sha256": sha256_file(path),

                })

            except OSError as exc:

                files.append({

                    "path": str(
                        path.relative_to(project_root)
                    ),

                    "error": str(exc),

                })

    return files


# ==============================================
# CONFIGURATION SNAPSHOTS
# ==============================================

def save_configuration_snapshot(
    project_root,
    output_directory,
):

    snapshot_directory = (
        output_directory / "configuration"
    )

    snapshot_directory.mkdir(
        parents=True,
        exist_ok=True,
    )

    files = []

    config_directory = project_root / "config"

    if not config_directory.exists():

        return files

    for source in sorted(
        config_directory.glob("*.yaml")
    ):

        destination = (
            snapshot_directory / source.name
        )

        shutil.copy2(
            source,
            destination,
        )

        files.append({

            "name": source.name,

            "sha256": sha256_file(destination),

            "snapshot": str(
                destination.relative_to(
                    output_directory
                )
            ),

        })

    return files


# ==============================================
# COMPLETE SYSTEM METADATA COLLECTION
# ==============================================

def collect_system_info(
    project_root,
    output_directory,
):

    project_root = Path(project_root).resolve()

    output_directory = Path(
        output_directory
    ).resolve()

    output_directory.mkdir(
        parents=True,
        exist_ok=True,
    )

    print("\n" + "=" * 60)

    print("COLLECTING BENCHMARK SYSTEM METADATA")

    print("=" * 60)

    print("\nCollecting CPU information...", flush=True)

    cpu_information = collect_cpu_info()

    print("Collecting memory information...", flush=True)

    memory_information = collect_memory_info()

    print("Collecting GPU information...", flush=True)

    gpu_information = collect_gpu_info()

    print("Collecting storage information...", flush=True)

    storage_information = collect_storage_info(
        output_directory
    )

    print("Collecting software versions...", flush=True)

    software_information = collect_software_info()

    print("Collecting ROS 2 information...", flush=True)

    ros_information = collect_ros_info()

    print("Collecting model checksums...", flush=True)

    model_files = collect_model_checksums(
        project_root
    )

    print("Collecting source code checksums...", flush=True)

    source_files = collect_source_checksums(
        project_root
    )

    print("Collecting dataset checksums...", flush=True)

    dataset_files = collect_dataset_info(
        project_root
    )

    print("Saving configuration snapshots...", flush=True)

    configuration_files = (
        save_configuration_snapshot(
            project_root,
            output_directory,
        )
    )

    metadata = {

        "schema_version": 2,

        "timestamp_utc":
            datetime.now(timezone.utc).isoformat(),

        "hardware": {

            "cpu": cpu_information,

            "memory": memory_information,

            "gpu": gpu_information,

            "storage": storage_information,

            "motherboard": {

                "vendor": read_text(
                    "/sys/class/dmi/id/board_vendor"
                ),

                "model": read_text(
                    "/sys/class/dmi/id/board_name"
                ),

            },

            "power_profile": run_command(
                ["powerprofilesctl", "get"]
            ),

        },

        "software": software_information,

        "ros2": ros_information,

        "execution_environment": {

            key: os.environ.get(key)

            for key in [

                "OMP_NUM_THREADS",
                "MKL_NUM_THREADS",
                "OPENBLAS_NUM_THREADS",

                "CUDA_VISIBLE_DEVICES",

                "ROS_DISTRO",
                "ROS_DOMAIN_ID",
                "RMW_IMPLEMENTATION",

            ]

        },

        "source_control": {

            "git_commit": run_command(

                ["git", "rev-parse", "HEAD"],

                cwd=project_root,
            ),

            "git_status": run_command(

                ["git", "status", "--porcelain"],

                cwd=project_root,
            ),

            "git_diff": run_command(

                [
                    "git",
                    "diff",
                    "HEAD",
                    "--",
                    "sam_core",
                    "scripts",
                    "config",
                    "ros2_ws/src",
                ],

                cwd=project_root,
            ),

        },

        "model_files": model_files,

        "source_files": source_files,

        "dataset_files": dataset_files,

        "configuration_files": configuration_files,

    }

    output_file = (
        output_directory / "system_metadata.json"
    )

    with output_file.open("w") as file:

        json.dump(
            metadata,
            file,
            indent=4,
            allow_nan=False,
        )

    print("\n" + "=" * 60)

    print("SYSTEM METADATA COLLECTION COMPLETE")

    print("=" * 60)

    print("Physical CPU cores:",
          cpu_information["physical_cores"])

    print("Logical CPU cores:",
          cpu_information["logical_cores"])

    print(
        "Total RAM:",
        round(memory_information["total_ram_gib"], 2),
        "GiB",
    )

    print(
        "CUDA available:",
        gpu_information.get(
            "pytorch_cuda_available",
            False,
        ),
    )

    print(
        "Python:",
        platform.python_version(),
    )

    print(
        "ROS 2:",
        ros_information["ros_distro"],
    )

    print("Model files hashed:", len(model_files))

    print("Source files hashed:", len(source_files))

    print("Dataset files hashed:", len(dataset_files))

    print("\nSystem metadata saved to:")

    print(output_file)

    return metadata
