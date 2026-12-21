#include <iostream>

// TODO 1: 值传递，将传入的 x 加 10.0
void addByValue(double x) {
    x += 10.0;
}

// TODO 2: 引用传递，将传入的 x 加 10.0
void addByRef(double& x) {
    x += 10.0;
}

// TODO 3: 指针传递，将指针指向的值加 10.0（提示：先解引用 *ptr）
void addByPtr(double* ptr) {
    *ptr += 10.0;
}

int main() {
    double angle = 30.0;
    std::cout << "初始 angle = " << angle << std::endl;

    addByValue(angle);
    std::cout << "值传递后   = " << angle << std::endl;

    addByRef(angle);
    std::cout << "引用传递后 = " << angle << std::endl;

    addByPtr(&angle);
    std::cout << "指针传递后 = " << angle << std::endl;
    return 0;
}
