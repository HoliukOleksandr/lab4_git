#include <iostream>

int main() {
    std::cout << "Enter an expression (e.g. 8 + 2): ";

    double left = 0;
    double right = 0;
    char operation = '\0';
    if (!(std::cin >> left >> operation >> right)) {
        std::cerr << "Invalid expression.\n";
        return 1;
    }

    double result = 0;
    switch (operation) {
        case '+':
            result = left + right;
            break;
        case '-':
            result = left - right;
            break;
        case '*':
            result = left * right;
            break;
        case '/':
            if (right == 0) {
                std::cerr << "Cannot divide by zero.\n";
                return 1;
            }
            result = left / right;
            break;
        default:
            std::cerr << "Unsupported operation.\n";
            return 1;
    }

    std::cout << "Result: " << result << '\n';
}
