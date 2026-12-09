from setuptools import find_packages, setup

package_name = "evaluation_node"

setup(
    name=package_name,
    version="0.0.1",
    packages=find_packages(exclude=["test"]),
    data_files=[
        (
            "share/ament_index/resource_index/packages",
            ["resource/" + package_name],
        ),
        (
            "share/" + package_name,
            ["package.xml"],
        ),
    ],
    install_requires=["setuptools"],
    zip_safe=True,
    maintainer="Project Maintainer",
    maintainer_email="maintainer@example.com",
    description="COCO segmentation evaluation node",
    license="TODO",
    entry_points={
        "console_scripts": [
            "evaluator_node = evaluation_node.evaluator_node:main",
        ],
    },
)
