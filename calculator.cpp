#include <iostream>

class Calculator {
public:
    // Add two numbers
    static double add(double a, double b) {
        return a + b;
    }

    // Subtract second number from first
    static double subtract(double a, double b) {
        return a - b;
    }

    // Multiply two numbers
    static double multiply(double a, double b) {
        return a * b;
    }
};

// Simple demonstration (optional)
int main() {
    double a = 5.0, b = 3.0;
    std::cout << "Add: " << Calculator::add(a, b) << std::endl;
    std::cout << "Subtract: " << Calculator::subtract(a, b) << std::endl;
    std::cout << "Multiply: " << Calculator::multiply(a, b) << std::endl;
    return 0;
}
