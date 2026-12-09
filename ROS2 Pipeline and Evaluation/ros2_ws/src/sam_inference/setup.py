from setuptools import find_packages, setup

package_name = "sam_inference"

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
    description="SAM segmentation inference node",
    license="TODO",
    entry_points={
        "console_scripts": [
            "inference_node = sam_inference.inference_node:main",
        ],
    },
)
