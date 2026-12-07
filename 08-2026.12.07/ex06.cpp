#include <iostream>
#include <cmath>

double calculateArea(double radius);
double calculateArea(double length, double width);
double calculateArea(double a, double b, double c);

int main() {
    std::cout << "圆面积（半径2）：" << calculateArea(2.0) << "\n";
    std::cout << "矩形面积（3×4）：" << calculateArea(3.0, 4.0) << "\n";
    std::cout << "三角形面积（3,4,5）：" << calculateArea(3.0, 4.0, 5.0) << "\n";
    return 0;
}

double calculateArea(double radius) {
    const double PI = 3.14159265;
    return PI * radius * radius;
}

double calculateArea(double length, double width) {
    return length * width;
}

double calculateArea(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        std::cout << "无法构成三角形\n";
        return 0.0;
    }
    double s = (a + b + c) / 2.0;
    return std::sqrt(s * (s - a) * (s - b) * (s - c));
    //海伦公式
}
