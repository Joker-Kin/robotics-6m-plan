#include "vector2d.hpp"
#include <cmath> //std:sqrt在这里

Vector2D::Vector2D(double x, double y) : x_(x), y_(y) {}

double Vector2D::norm() const {
    return std::sqrt(x_ * x_ + y_ * y_);
}

Vector2D Vector2D::add(const Vector2D& other) const {
    return Vector2D(x_ + other.x_, y_ + other.y_);
}

double Vector2D::dot(const Vector2D& other) const {
    return (x_ * other.x_ + y_ * other.y_);
}