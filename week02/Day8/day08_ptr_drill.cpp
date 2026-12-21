#include <iostream>

void swapAngles(double* a, double* b) {
    if (a == nullptr || b == nullptr) {
        return;
    }
    double temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    double q1 = 15.0;
    double q2 = 90.0;

    swapAngles(&q1, &q2);
    std::cout << "q1 = " << q1 << ", q2 = " << q2 << std::endl;
    return 0;
}