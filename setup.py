from setuptools import setup, Extension
import pybind11

ext_module = Extension(
    'vector_ops',
    sources=['src/pybind_wrapper.cpp'],  # ← только этот файл
    include_dirs=[pybind11.get_include()],
    language='c++',
    extra_compile_args=['-std=c++17', '-O3'],
)

setup(
    name='vector_ops',
    version='1.0.0',
    description='Векторная алгебра на C++ через Pybind11',
    ext_modules=[ext_module],
    install_requires=['pybind11'],
    zip_safe=False,
)