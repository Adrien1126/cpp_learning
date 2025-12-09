#include <iostream>

constexpr double cube(double x) {
    return x * x * x;
}

constexpr double pow(double x, size_t n) {
    if (n == 0) {
        return 1.0; 
    }
    else {
        return x * pow(x, n - 1);
    }
}

template <size_t N>
constexpr double poly(double x, const std::array<double, N>& coeffs) {
    double result = 0.0;
    for (size_t i = 0; i < N; ++i) {
        result += coeffs[i] * pow(x, i);
    }
    return result;
}

int main() {
    std::cout << "Cube of 3: " << cube(3.0) << "\n";

    std::cout << "2 to the power of 5: " << pow(2.0, 5) << "\n";

    std::array<double, 3> coeffs = {1.0, -3.0, 2.0}; // Represents 1 - 3x + 2x^2
    std::cout << "Polynomial value at x=2: " << poly(2.0, coeffs) << "\n";

    return 0;
}