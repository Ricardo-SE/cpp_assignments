#include <iostream>
#include <cmath>
using namespace std;

bool solveQuadratic(double a, double b, double c, double &root1, double &root2);

int main() {
    double root1 = 0.0, root2 = 0.0;
    double a = 1.0, b = -5.0, c = 6.0;

    if (solveQuadratic(a, b, c, root1, root2)) {
        cout << "根：" << root1 << " 和 " << root2 << endl;
    } else {
        cout << "方程没有实数根" << endl;
    }
}

bool solveQuadratic(double a, double b, double c, double &root1, double &root2) {
    double delta = b * b - 4 * a * c;
    if (a == 0.0 || delta < 0.0) {
        return false;
    }
    double sqrtDelta = sqrt(delta);
    root1 = (-b + sqrtDelta) / (2 * a);
    root2 = (-b - sqrtDelta) / (2 * a);
    return true;
}
