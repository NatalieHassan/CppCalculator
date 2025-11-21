#include <iostream>
#include <limits>
#include "calculator.h"

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    Calculator calc;
    int choice;
    double num1, num2;

    std::cout << "=== C++ Console Calculator ===" << std::endl;

    do {
        std::cout << "\nSelect operation:" << std::endl;
        std::cout << "1. Add (+)" << std::endl;
        std::cout << "2. Subtract (-)" << std::endl;
        std::cout << "3. Multiply (*)" << std::endl;
        std::cout << "4. Divide (/)" << std::endl;
        std::cout << "5. Exit" << std::endl;
        std::cout << "Enter choice: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number." << std::endl;
            clearInput();
            continue;
        }

        if (choice == 5) {
            break;
        }

        if (choice < 1 || choice > 5) {
            std::cout << "Invalid choice. Please try again." << std::endl;
            continue;
        }

        std::cout << "Enter first number: ";
        while (!(std::cin >> num1)) {
            std::cout << "Invalid input. Enter a number: ";
            clearInput();
        }

        std::cout << "Enter second number: ";
        while (!(std::cin >> num2)) {
            std::cout << "Invalid input. Enter a number: ";
            clearInput();
        }

        try {
            double result = 0;
            switch (choice) {
                case 1:
                    result = calc.add(num1, num2);
                    std::cout << "Result: " << num1 << " + " << num2 << " = " << result << std::endl;
                    break;
                case 2:
                    result = calc.subtract(num1, num2);
                    std::cout << "Result: " << num1 << " - " << num2 << " = " << result << std::endl;
                    break;
                case 3:
                    result = calc.multiply(num1, num2);
                    std::cout << "Result: " << num1 << " * " << num2 << " = " << result << std::endl;
                    break;
                case 4:
                    result = calc.divide(num1, num2);
                    std::cout << "Result: " << num1 << " / " << num2 << " = " << result << std::endl;
                    break;
            }
        } catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << std::endl;
        }

    } while (choice != 5);

    std::cout << "Goodbye!" << std::endl;
    return 0;
}
