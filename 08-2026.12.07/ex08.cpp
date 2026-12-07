#include <iostream>
#include <string>

std::string decimalToBase(int decimal, int base);

int main() {
    int num = 26;
    std::cout << "十进制" << num << "转二进制：" << decimalToBase(num, 2) << "\n";
    std::cout << "十进制" << num << "转八进制：" << decimalToBase(num, 8) << "\n";
    std::cout << "十进制" << num << "转十六进制：" << decimalToBase(num, 16) << "\n";
    return 0;
}

std::string decimalToBase(int decimal, int base) {
    const std::string digits = "0123456789ABCDEF";
    if (decimal < base) {
        return std::string(1, digits[decimal]);
    }
    return decimalToBase(decimal / base, base) + digits[decimal % base];
}
