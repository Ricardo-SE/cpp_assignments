#include <iostream>
#include <iomanip>

void displayMenu();
void getInput(double &firstNum, double &secondNum, double a, double b);
double calculate(double firstNum, double secondNum, int choice);
double calculate(double num);
void displayResult(double result, int precision = 2);

int main() {
    int choices[] = {1, 4, 5};
    double inputs[][2] = {{5.0, 3.0}, {10.0, 0.0}, {0.0, 0.0}};

    for (int i = 0; i < 3; ++i) {
        displayMenu();
        int choice = choices[i];
        std::cout << "选择操作：" << choice << "\n";

        if (choice == 5) {
            std::cout << "已退出计算器。\n";
            break;
        }

        double firstNum = 0.0;
        double secondNum = 0.0;
        getInput(firstNum, secondNum, inputs[i][0], inputs[i][1]);
        double result = calculate(firstNum, secondNum, choice);
        displayResult(result);
    }
    return 0;
}

void displayMenu() {
    std::cout << R"(=== 简单计算器 ===
1. 加法运算
2. 减法运算
3. 乘法运算
4. 除法运算
5. 退出
==============
)";
}

void getInput(double &firstNum, double &secondNum, double a, double b) {
    firstNum = a;
    secondNum = b;
    std::cout << "输入两个数：" << firstNum << " " << secondNum << "\n";
}

double calculate(double firstNum, double secondNum, int choice) {
    switch (choice) {
        case 1: return firstNum + secondNum;
        case 2: return firstNum - secondNum;
        case 3: return firstNum * secondNum;
        case 4:
            if (secondNum == 0.0) {
                std::cout << "除数为0，无意义\n";
                return 0.0;
            }
            return firstNum / secondNum;
        default: return 0.0;
    }
}

double calculate(double num) {
    return num * num;
}

void displayResult(double result, int precision) {
    std::cout << std::fixed << std::setprecision(precision)
              << "计算结果：" << result << "\n\n";
}
