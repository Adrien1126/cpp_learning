#include <stdexcept>
#include <cmath>
#include "math/algebra.hpp"

namespace math::algebra {
    double solveLinear(double a, double b) {
        if (a == 0) {
            throw std::invalid_argument("Coefficient 'a' cannot be zero in a linear equation.");
        }
        return -b / a;
    }

    std::pair<double, double> solveQuadratic(double a, double b, double c) {
        if (a == 0) {
            throw std::invalid_argument("Coefficient 'a' cannot be zero in a quadratic equation.");
        }
        double discriminant = b * b - 4 * a * c;
        if (discriminant < 0) {
            throw std::domain_error("No real roots exist for the given coefficients.");
        }
        double root1 = (-b + std::sqrt(discriminant)) / (2 * a);
        double root2 = (-b - std::sqrt(discriminant)) / (2 * a);
        return {root1, root2}; 
    }
}   // namespace math::algebra