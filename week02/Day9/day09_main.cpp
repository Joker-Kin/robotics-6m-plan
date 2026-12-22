#include "vector2d.hpp"
#include <iostream>

int main() {
    Vector2D v1(3.0, 4.0);
    Vector2D v2(1.0, 2.0);

    double sum = v1.norm();
    std::cout << "Norm of v1: " << sum << std::endl;

    Vector2D v3 = v1.add(v2);
    std::cout << "v1 + v2 = (" << v3.x() << ", " << v3.y() << ")" << std::endl;

    double dot_product = v1.dot(v2);
    std::cout << "Dot product of v1 and v2: " << dot_product << std::endl;

    return 0;
}
