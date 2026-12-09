import cv2
import numpy as np


def safe_divide(numerator, denominator):
    return float(numerator / denominator) if denominator else 0.0


def validate_masks(prediction, ground_truth):

    prediction = np.asarray(prediction)
    ground_truth = np.asarray(ground_truth)

    if prediction.ndim != 2 or ground_truth.ndim != 2:
        raise ValueError("Masks must be two-dimensional.")

    if prediction.shape != ground_truth.shape:
        raise ValueError("Mask dimensions do not match.")

    for mask in (prediction, ground_truth):
        if not np.isin(mask, [0, 1, 255]).all():
            raise ValueError("Expected binary masks.")

    return prediction.astype(bool), ground_truth.astype(bool)


def boundary_mask(mask, dilation_ratio=0.02):

    mask = mask.astype(np.uint8)

    height, width = mask.shape

    diagonal = np.sqrt(height ** 2 + width ** 2)

    dilation = max(1, int(round(dilation_ratio * diagonal)))

    padded = np.pad(
        mask,
        pad_width=1,
        mode="constant",
        constant_values=0,
    )

    kernel = np.ones((3, 3), dtype=np.uint8)

    eroded = cv2.erode(
        padded,
        kernel,
        iterations=dilation,
    )[1:-1, 1:-1]

    return (mask - eroded).astype(bool)


def boundary_iou(prediction, ground_truth):

    pred_boundary = boundary_mask(prediction)
    gt_boundary = boundary_mask(ground_truth)

    intersection = np.logical_and(
        pred_boundary, gt_boundary
    ).sum()

    union = np.logical_or(
        pred_boundary, gt_boundary
    ).sum()

    return safe_divide(intersection, union)


def evaluate_masks(prediction, ground_truth):

    prediction, ground_truth = validate_masks(
        prediction, ground_truth
    )

    if not ground_truth.any():
        raise ValueError("Ground-truth mask is empty.")

    tp = int((prediction & ground_truth).sum())
    fp = int((prediction & ~ground_truth).sum())
    fn = int((~prediction & ground_truth).sum())
    tn = int((~prediction & ~ground_truth).sum())

    iou = safe_divide(tp, tp + fp + fn)
    dice = safe_divide(2 * tp, 2 * tp + fp + fn)
    precision = safe_divide(tp, tp + fp)
    recall = safe_divide(tp, tp + fn)

    return {
        "iou": iou,
        "dice": dice,
        "precision": precision,
        "recall": recall,
        "boundary_iou": boundary_iou(
            prediction, ground_truth
        ),
        "true_positive": tp,
        "false_positive": fp,
        "false_negative": fn,
        "true_negative": tn,
        "predicted_area": int(prediction.sum()),
        "ground_truth_area": int(ground_truth.sum()),
        "success_50": iou >= 0.50,
        "success_75": iou >= 0.75,
    }
