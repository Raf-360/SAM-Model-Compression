# Handoff: sam_vit_t_distilled_from_vit_b.pth

A distilled SAM checkpoint and everything needed to benchmark it. Produced by Rum Runner
Trainer, run `vitb-to-vitt-20261120T204802Z`, from `best.pt` at step
40000.

| | |
|---|---|
| student | `vit_t` (7.01M encoder parameters) |
| teacher | `vit_b` (`sam-vit-b-01ec64`) |
| sha256 | `f49dc10ac1ef2d5d349d6c27b28aab3c61c0dac1ec92e72bebc74aa7ef278685` |
| verified | loaded into a real `Sam` with `strict=True` at export time |

## What is in here

| File | What to do with it |
|------|--------------------|
| `sam_vit_t_distilled_from_vit_b.pth` | a full `Sam` state_dict: student trunk + the teacher's frozen prompt encoder and mask decoder |
| `sam_vit_t_distilled_from_vit_b.pth.json` | the digest and the full provenance of the run that made it |
| `distilled.py` | drop in as `src/rum_runner/models/distilled.py` |
| `rum-runner.yaml` | paste into Rum Runner's `configs/` |

## Three steps

1. **The weights are already in the shared artifact cache**, at
   `/home/valle/.cache/rum-runner/assets/sam-vit-t-distilled/sam_vit_t_distilled_from_vit_b.pth`,
   with a matching `.sha256` sidecar -- so Rum Runner's asset layer finds them
   verified and fetches nothing.

2. **Add the wrapper.** Copy `distilled.py` to `src/rum_runner/models/distilled.py`. It
   subclasses `SamWrapper` and overrides only construction, because a distilled checkpoint
   is an ordinary `Sam` once it is built -- `sam_model_registry` just cannot build the
   student trunk.

3. **Add the config.** Paste `rum-runner.yaml` into `configs/default.yaml` (or an overlay)
   and set `model.name` to `sam-vit-t-distilled` with `model.variant: distilled`.

Then:

```bash
uv run rum-runner validate <your overlay>
uv run rum-runner run <your overlay>
```

## One thing not to get wrong

`student_params` in the config is **not** optional and **not** inferred from the weights.
The architecture is taken from the config; guessing depth and width from tensor shapes
would give a model that loads and is not the one that was trained. The block in
`rum-runner.yaml` is the one this checkpoint was trained with -- paste it rather than
reconstructing it.

Relatedly, the prompt encoder and mask decoder in this file are **`vit_b`'s**,
because that is the teacher whose embedding space the student was fitted to. They are
architecturally identical across ViT-B, ViT-L and ViT-H, so swapping in another model
type's decoder would load perfectly cleanly and decode badly for no visible reason.
