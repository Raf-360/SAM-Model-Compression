from pathlib import Path

import yaml

from sam_core.backends.distilled_backend import DistilledBackend


PROJECT_ROOT = Path(__file__).resolve().parents[1]


class ModelFactory:

    def __init__(self, config_path=None):

        if config_path is None:
            config_path = PROJECT_ROOT / "config/models.yaml"

        with open(config_path, "r") as file:
            self.config = yaml.safe_load(file)

        self.models = self.config["models"]

    def available_models(self):

        return [
            name
            for name, settings in self.models.items()
            if settings.get("enabled", False)
        ]

    def get_config(self, model_name):

        if model_name not in self.models:
            raise ValueError(
                f"Unknown model: {model_name}"
            )

        settings = self.models[model_name]

        if not settings.get("enabled", False):
            raise ValueError(
                f"Model is disabled: {model_name}"
            )

        return settings

    def load(self, model_name, device="cpu"):

        settings = self.get_config(model_name)
        backend = settings["backend"]

        device = str(device).lower()

        print(f"\nLoading model: {model_name}")
        print(f"Architecture: {settings['architecture']}")
        print(f"Backend: {backend}")
        print(f"Device: {device}")

        # ==========================================
        # BASELINE PYTORCH AND ONNX MODELS
        # ==========================================

        if backend in ("torch", "onnx"):

            from models.baseline.export import rr_segmenter

            bundle = PROJECT_ROOT / settings["bundle"]

            providers = None

            # ==========================================
            # ONNX EXECUTION PROVIDER SELECTION
            # ==========================================

            if backend == "onnx":

                import onnxruntime as ort

                available = ort.get_available_providers()

                if device == "cpu":

                    providers = [
                        "CPUExecutionProvider"
                    ]

                elif device == "cuda":

                    if "CUDAExecutionProvider" not in available:

                        raise RuntimeError(
                            "CUDAExecutionProvider is unavailable. "
                            "Verify ONNX Runtime GPU installation."
                        )

                    if hasattr(ort, "preload_dlls"):
                        ort.preload_dlls()

                    providers = [
                        "CUDAExecutionProvider",
                        "CPUExecutionProvider",
                    ]

                else:

                    raise ValueError(
                        f"Unsupported ONNX device: {device}"
                    )

                print("Available ONNX providers:", available)
                print("Requested ONNX providers:", providers)

            model = rr_segmenter.load(
                bundle_dir=bundle,
                runtime=backend,
                device=device,
                providers=providers,
            )

            # ==========================================
            # VERIFY ONNX EXECUTION PROVIDERS
            # ==========================================

            if backend == "onnx":

                sessions = {
                    "Encoder": getattr(model, "_encoder", None),
                    "Decoder": getattr(model, "_decoder", None),
                }

                for name, session in sessions.items():

                    if session is None:
                        print(
                            f"Warning: Could not inspect "
                            f"{name} execution providers."
                        )
                        continue

                    active = session.get_providers()

                    print(f"{name} active providers: {active}")

                    if device == "cuda":

                        if not active or active[0] != "CUDAExecutionProvider":

                            raise RuntimeError(
                                f"{name} failed to initialize "
                                "CUDAExecutionProvider."
                            )

                    elif device == "cpu":

                        if not active or active[0] != "CPUExecutionProvider":

                            raise RuntimeError(
                                f"{name} is not configured "
                                "for CPU execution."
                            )

            return model

        # ==========================================
        # DISTILLED PYTORCH MODEL
        # ==========================================

        if backend == "distilled":

            return DistilledBackend(
                checkpoint=PROJECT_ROOT / settings["checkpoint"],
                config_path=PROJECT_ROOT / settings["config"],
                device=device,
            )

        raise ValueError(
            f"Unsupported backend: {backend}"
        )
