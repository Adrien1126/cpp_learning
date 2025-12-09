#include <stdexcept>
#include "calculator/operations.hpp"

namespace calc {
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
        if (b == 0) {
            throw std::invalid_argument("Division by zero");
        }
        return a / b;
    }
    double power(double a, size_t n) {
        double result = 1.0; 
        for (size_t i= 0; i < n; ++i) {
            result *= a;
        }
        return result;
    }
}   // namespace calc