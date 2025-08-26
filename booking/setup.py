# setup.py
from setuptools import setup, Extension
import pybind11
import sysconfig

ext = Extension(
    "transport",
    sources=[
        "bindings.cpp",
        "passenger.cpp",
        "seat.cpp",
        "booking.cpp",
        "bookingmanager.cpp",
    ],
    include_dirs=[
        pybind11.get_include(),                     # pybind11 headers
        sysconfig.get_paths()["include"],           # Python.h location
    ],
    language="c++",
)

setup(
    name="transport",
    version="0.1",
    ext_modules=[ext],
)