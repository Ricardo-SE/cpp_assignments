#include <iostream>

double add(double firstNum, double secondNum);
double subtract(double firstNum, double secondNum);
double multiply(double firstNum, double secondNum);
double divide(double firstNum, double secondNum);

int main() {
    double firstNum = 5.0;
    double secondNum = 3.0;

    std::cout << "输入：" << firstNum << " 和 " << secondNum << "\n";
    std::cout << "加法结果：" << add(firstNum, secondNum) << "\n";
    std::cout << "减法结果：" << subtract(firstNum, secondNum) << "\n";
    std::cout << "乘法结果：" << multiply(firstNum, secondNum) << "\n";
    std::cout << "除法结果：" << divide(firstNum, secondNum) << "\n";

    return 0;
}

double add(double firstNum, double secondNum) {
    return firstNum + secondNum;
}

double subtract(double firstNum, double secondNum) {
    return firstNum - secondNum;
}

double multiply(double firstNum, double secondNum) {
    return firstNum * secondNum;
}

double divide(double firstNum, double secondNum) {
    if (secondNum == 0.0) {
        std::cout << "除数为0，无意义\n";
        return 0.0;
    }
    return firstNum / secondNum;
}
