#include <pybind11/pybind11.h>
#include "vector_ops.cpp"  // Подключаем логику

namespace py = pybind11;

PYBIND11_MODULE(vector_ops, m) {
    m.doc() = "Модуль для векторной алгебры на C++";

    // Экспорт свободных функций
    m.def("add", &add_vectors, "Сложение двух векторов");
    m.def("sub", &sub_vectors, "Вычитание двух векторов");
    m.def("dot", &dot_product, "Скалярное произведение двух векторов");

    // Экспорт класса Vector3D
    py::class_<Vector3D>(m, "Vector3D")
        .def(py::init<>())  // Конструктор по умолчанию
        .def(py::init<double, double, double>())  // Конструктор с параметрами
        .def("getX", &Vector3D::getX)
        .def("getY", &Vector3D::getY)
        .def("getZ", &Vector3D::getZ)
        .def("length", &Vector3D::length)
        .def("normalize", &Vector3D::normalize);
}
