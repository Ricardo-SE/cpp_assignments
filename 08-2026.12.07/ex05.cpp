#include <iostream>
#include <iomanip>

double cylinderVolume(double radius = 1.0, double height = 1.0);

int main() {
    std::cout << std::fixed << std::setprecision(5);
    std::cout << "cylinderVolume() = " << cylinderVolume() << "\n";
    std::cout << "cylinderVolume(2.0) = " << cylinderVolume(2.0) << "\n";
    std::cout << "cylinderVolume(2.0, 3.0) = " << cylinderVolume(2.0, 3.0) << "\n";
    return 0;
}

double cylinderVolume(double radius, double height) {
    const double PI = 3.14159;
    return PI * radius * radius * height;
}
