from setuptools import setup, Extension
from Cython.Build import cythonize

# Define the C extension
ext_modules = [
    Extension("cascade_sort",
              sources=["cascade_sort.pyx", "cascade_sort.c"],  # Cython and C sources
              language="c")
]

setup(
    name="cascade_sort",
    ext_modules=cythonize(ext_modules)
)
