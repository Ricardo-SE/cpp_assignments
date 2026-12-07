#include <iostream>

void displayMenu();

int main() {
    displayMenu();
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
