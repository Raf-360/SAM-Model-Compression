from setuptools import find_packages
from setuptools import setup

setup(
  name='benchmark_interfaces',
  version='0.0.1',
  packages=find_packages(
      include=('benchmark_interfaces', 'benchmark_interfaces.*')),
)
