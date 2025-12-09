#pragma once 
#include <utility>

namespace math::algebra {
    double solveLinear(double a, double b); // Solves ax + b = 0
    std::pair<double, double> solveQuadratic(double a, double b, double c); // Solves ax^2 + bx + c = 0
}