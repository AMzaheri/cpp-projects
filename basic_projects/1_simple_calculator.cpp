#include <iostream>

//--------------------------------------------------
// Functions to handle arithmetic operations
double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

//--------------------------------------------------
int main() {
    double num1, num2;
    char op;

    std::cout << "=== Simple C++ Calculator ===" << std::endl;

    // 1. Get first number from user
    std::cout << "Enter the first number: ";
    std::cin >> num1;

    // 2. Get operator from user
    std::cout << "Enter an operator (+, -, *, /): ";
    std::cin >> op;

    // 3. Get second number from user
    std::cout << "Enter the second number: ";
    std::cin >> num2;

    std::cout << "-----------------------------" << std::endl;

    // 4. Perform calculation based on the operator using a switch statement
    switch (op) {
        case '+':
            std::cout << "Result: " << num1 << " + " << num2 << " = " << add(num1, num2) << std::endl;
            break;
        case '-':
            std::cout << "Result: " << num1 << " - " << num2 << " = " << subtract(num1, num2) << std::endl;
            break;
        case '*':
            std::cout << "Result: " << num1 << " * " << num2 << " = " << multiply(num1, num2) << std::endl;
            break;
        case '/':
            // Check for division by zero handled inside the function
            if (num2 == 0) {
                std::cout << "Error: Division by zero is not allowed." << std::endl;
            } else {
                std::cout << "Result: " << num1 << " / " << num2 << " = " << divide(num1, num2) << std::endl;
            }
            break;
        default:
            std::cout << "Error: Invalid operator chosen." << std::endl;
            break;
    }

    return 0;
}

