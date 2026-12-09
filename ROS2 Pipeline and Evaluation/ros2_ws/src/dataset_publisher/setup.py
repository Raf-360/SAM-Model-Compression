from setuptools import find_packages, setup

package_name = "dataset_publisher"

setup(

    name=package_name,

    version="0.0.1",

    packages=find_packages(
        exclude=["test"]
    ),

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

    description=(
        "Sequential COCO dataset publisher "
        "for SAM ROS 2 benchmarking"
    ),

    license="TODO",

    entry_points={

        "console_scripts": [

            "publisher_node = "
            "dataset_publisher.publisher_node:main",

        ],

    },

)
