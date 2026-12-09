from pathlib import Path

import numpy as np

from PIL import Image
from pycocotools.coco import COCO


class COCODataset:

    def __init__(self, image_directory, annotation_file):

        self.image_directory = Path(image_directory)
        self.annotation_file = Path(annotation_file)

        if not self.image_directory.is_dir():
            raise FileNotFoundError(
                self.image_directory
            )

        if not self.annotation_file.is_file():
            raise FileNotFoundError(
                self.annotation_file
            )

        self.coco = COCO(str(self.annotation_file))

    def image_ids(self):

        return sorted(self.coco.getImgIds())

    def image_info(self, image_id):

        return self.coco.loadImgs([image_id])[0]

    def image_path(self, image_id):

        info = self.image_info(image_id)

        return self.image_directory / info["file_name"]

    def load_image(self, image_id):

        path = self.image_path(image_id)

        with Image.open(path) as image:

            return np.asarray(
                image.convert("RGB"),
                dtype=np.uint8,
            )

    def annotations(self, image_id):

        annotation_ids = self.coco.getAnnIds(
            imgIds=[image_id]
        )

        annotations = self.coco.loadAnns(
            annotation_ids
        )

        return sorted(
            annotations,
            key=lambda ann: ann["id"],
        )

    def ground_truth_mask(self, annotation_id):

        annotation = self.coco.loadAnns(
            [annotation_id]
        )[0]

        return self.coco.annToMask(
            annotation
        ).astype(bool)

    def bounding_box(self, annotation):

        x, y, width, height = annotation["bbox"]

        return [
            float(x),
            float(y),
            float(x + width),
            float(y + height),
        ]

    def category_name(self, category_id):

        category = self.coco.loadCats(
            [category_id]
        )[0]

        return category["name"]
