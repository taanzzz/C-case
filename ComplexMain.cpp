#include <iostream>
#include "Complex.h"

int main() {
    Complex num1, num2, result;
    char op;

    std::cout << "Welcome to complex calculator:" << std::endl;
    std::cout << "Enter your complex numbers in the following format: (r, i)" << std::endl;
    std::cout << "Possible operations: + - / *" << std::endl;

    std::cout << "?: ";
    while (std::cin >> num1) {
        std::cin >> std::ws;
        std::cin >> op;
        std::cin >> std::ws;
        std::cin >> num2;

        if (op == '+') {
            result = num1 + num2;
        } else if (op == '-') {
            result = num1 - num2;
        } else if (op == '*') {
            result = num1 * num2;
        } else if (op == '/') {
            result = num1 / num2;
        } else {
            std::cout << "Invalid operator!" << std::endl;
            std::cin >> std::ws;
            std::cout << "?: ";
            continue;
        }

        std::cout << "= " << result << std::endl;

        std::cin >> std::ws;
        std::cout << "?: ";
    }

    return 0;
}