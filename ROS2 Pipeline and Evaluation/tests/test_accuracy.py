import numpy as np
import pytest

from sam_core.evaluation.accuracy import evaluate_masks


def test_perfect_prediction():

    gt = np.zeros((100, 100), dtype=bool)
    gt[20:60, 20:60] = True

    prediction = gt.copy()

    result = evaluate_masks(prediction, gt)

    assert result["iou"] == 1.0
    assert result["dice"] == 1.0
    assert result["precision"] == 1.0
    assert result["recall"] == 1.0
    assert result["boundary_iou"] == 1.0


def test_no_overlap():

    gt = np.zeros((100, 100), dtype=bool)
    prediction = np.zeros_like(gt)

    gt[10:30, 10:30] = True
    prediction[60:80, 60:80] = True

    result = evaluate_masks(prediction, gt)

    assert result["iou"] == 0.0
    assert result["dice"] == 0.0
    assert result["precision"] == 0.0
    assert result["recall"] == 0.0


def test_partial_overlap():

    gt = np.zeros((100, 100), dtype=bool)
    prediction = np.zeros_like(gt)

    gt[10:30, 10:30] = True
    prediction[10:30, 20:40] = True

    result = evaluate_masks(prediction, gt)

    assert np.isclose(result["iou"], 1 / 3)
    assert np.isclose(result["dice"], 0.5)
    assert np.isclose(result["precision"], 0.5)
    assert np.isclose(result["recall"], 0.5)


def test_empty_prediction():

    gt = np.zeros((100, 100), dtype=bool)
    gt[20:60, 20:60] = True

    prediction = np.zeros_like(gt)

    result = evaluate_masks(prediction, gt)

    assert result["iou"] == 0.0
    assert result["dice"] == 0.0
    assert result["precision"] == 0.0
    assert result["recall"] == 0.0


def test_invalid_dimensions():

    prediction = np.zeros((100, 100))
    gt = np.zeros((50, 50))

    with pytest.raises(ValueError):
        evaluate_masks(prediction, gt)
