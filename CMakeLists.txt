cmake_minimum_required(VERSION 3.15)
project(VectorAlgebra)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Находим Pybind11 (через find_package, если он установлен в системе)
find_package(pybind11 CONFIG REQUIRED)

# Создаём модуль
pybind11_add_module(vector_ops src/pybind_wrapper.cpp)

# Для удобства указываем, что исходники лежат в src/
target_include_directories(vector_ops PRIVATE src)
