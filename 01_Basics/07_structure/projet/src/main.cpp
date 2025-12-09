#include <iostream>
#include "math/arithmetic.hpp"
#include "math/algebra.hpp"

int main() {
    using namespace math; 
    double a = 2.0, b = 3.0, c = -5.0;
    auto roots = algebra::solveQuadratic(a, b, c);
    std::cout << "Roots of the quadratic equation: " << roots.first << ", " << roots.second << "\n";
    double sum = arithmetic::add(roots.first, roots.second);
    std::cout << "Sum of the roots using arithmetic add function: " << sum <<
    "\n";
    return 0;

}
