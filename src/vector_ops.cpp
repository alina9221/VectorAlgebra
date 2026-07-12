#include <cmath>
#include <vector>
#include <stdexcept>

class Vector3D {
private:
    double x, y, z;

public:
    // Конструктор по умолчанию
    Vector3D() : x(0), y(0), z(0) {}

    // Конструктор с параметрами
    Vector3D(double x_, double y_, double z_) : x(x_), y(y_), z(z_) {}

    // Геттеры
    double getX() const { return x; }
    double getY() const { return y; }
    double getZ() const { return z; }

    // Операции над вектором
    double length() const {
        return std::sqrt(x * x + y * y + z * z);
    }

    void normalize() {
        double len = length();
        if (len != 0) {
            x /= len;
            y /= len;
            z /= len;
        }
    }
};

// Свободные функции
Vector3D add_vectors(const Vector3D& a, const Vector3D& b) {
    return Vector3D(a.getX() + b.getX(), a.getY() + b.getY(), a.getZ() + b.getZ());
}

Vector3D sub_vectors(const Vector3D& a, const Vector3D& b) {
    return Vector3D(a.getX() - b.getX(), a.getY() - b.getY(), a.getZ() - b.getZ());
}

double dot_product(const Vector3D& a, const Vector3D& b) {
    return a.getX() * b.getX() + a.getY() * b.getY() + a.getZ() * b.getZ();
}
