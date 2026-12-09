#!/usr/bin/env bash

# ==========================================
# SAM ROS 2 BENCHMARK ENVIRONMENT
# ==========================================

PROJECT_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

MODE="${1:-auto}"

# ==========================================
# AUTOMATIC DEVICE DETECTION
# ==========================================

if [[ "$MODE" == "auto" ]]; then

    if command -v nvidia-smi >/dev/null 2>&1 \
        && nvidia-smi -L >/dev/null 2>&1 \
        && [[ -x "$PROJECT_ROOT/.venv_cuda/bin/python" ]] \
        && "$PROJECT_ROOT/.venv_cuda/bin/python" \
            -c 'import torch; exit(0 if torch.cuda.is_available() else 1)' \
            >/dev/null 2>&1; then

        MODE="cuda"

    else

        MODE="cpu"

    fi

fi

# ==========================================
# SELECT PYTHON ENVIRONMENT
# ==========================================

case "$MODE" in

    cpu)
        VENV="$PROJECT_ROOT/.venv"
        ;;

    cuda)
        VENV="$PROJECT_ROOT/.venv_cuda"
        ;;

    *)
        echo "Invalid mode: $MODE"
        echo "Usage: source activate.sh [cpu|cuda|auto]"
        return 1
        ;;

esac

if [[ ! -f "$VENV/bin/activate" ]]; then
    echo "Virtual environment not found: $VENV"
    return 1
fi

# ==========================================
# DEACTIVATE PREVIOUS ENVIRONMENT
# ==========================================

if declare -F deactivate >/dev/null; then
    deactivate
fi

# ==========================================
# LOAD ROS 2
# ==========================================

source /opt/ros/lyrical/setup.bash

if [[ -f "$PROJECT_ROOT/ros2_ws/install/setup.bash" ]]; then
    source "$PROJECT_ROOT/ros2_ws/install/setup.bash"
fi

# ==========================================
# LOAD PYTHON ENVIRONMENT
# ==========================================

source "$VENV/bin/activate"

# ==========================================
# PROJECT VARIABLES
# ==========================================

export SAM_PROJECT_ROOT="$PROJECT_ROOT"
export SAM_DEVICE="$MODE"
export ROS_DOMAIN_ID=42

case ":${PYTHONPATH:-}:" in
    *":$PROJECT_ROOT:"*) ;;
    *)
        export PYTHONPATH="$PROJECT_ROOT${PYTHONPATH:+:$PYTHONPATH}"
        ;;
esac

cd "$PROJECT_ROOT" || return 1

# ==========================================
# ENVIRONMENT SUMMARY
# ==========================================

echo ""
echo "========================================"
echo "SAM ROS 2 BENCHMARK ENVIRONMENT"
echo "========================================"
echo "Project: $PROJECT_ROOT"
echo "Device: $SAM_DEVICE"
echo "Environment: $VIRTUAL_ENV"
echo "Python: $(which python)"
echo "Python version: $(python --version)"
echo "ROS distribution: $ROS_DISTRO"
echo "ROS domain: $ROS_DOMAIN_ID"
echo "========================================"

python - <<'PY'
import torch

print("PyTorch:", torch.__version__)
print("CUDA available:", torch.cuda.is_available())

if torch.cuda.is_available():
    print("GPU:", torch.cuda.get_device_name(0))
PY

echo "========================================"
