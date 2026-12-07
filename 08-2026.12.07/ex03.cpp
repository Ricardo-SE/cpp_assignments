#include <iostream>

void swapByValue(int a, int b);
void swapByReference(int &a, int &b);

int main() {
    int x = 5;
    int y = 10;

    std::cout << "原始值：x=" << x << ", y=" << y << "\n";

    swapByValue(x, y);
    std::cout << "值传递交换后：x=" << x << ", y=" << y << "\n";

    swapByReference(x, y);
    std::cout << "引用传递交换后：x=" << x << ", y=" << y << "\n";

    return 0;
}

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
