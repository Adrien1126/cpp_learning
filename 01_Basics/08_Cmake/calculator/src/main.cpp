#include <iostream>
#include "calculator/operations.hpp"
#include "io/io.hpp"

int main() { 
    double a = 10.0, b = 5.0;

    std::cout << "Addition: " << calc::add(a, b) << "\n";
    std::cout << "Subtraction: " << calc::subtract(a, b) << "\n";
    std::cout << "Multiplication: " << calc::multiply(a, b) << "\n";
    std::cout << "Division: " << calc::divide(a, b) << "\n";
    std::cout << "Power: " << calc::power(a, 2) << "\n";

    // Pour le module IO
    double number = io::readNumber();
    std::cout << "Vous avez entré: " << number << "\n";
    return 0;
}