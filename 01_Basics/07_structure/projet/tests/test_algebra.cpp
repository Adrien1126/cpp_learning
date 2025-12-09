#include <gtest/gtest.h>
#include "math/algebra.hpp"

TEST (AlgebraTest, solveLinear) {
    EXPECT_DOUBLE_EQ (math::algebra::solveLinear(2.0, -4.0), 2.0);
}

TEST(AlgebraTest, solveLinear_NegativeValues) {
    EXPECT_DOUBLE_EQ(math::algebra::solveLinear(-3.0, 6.0), 2.0);
}

TEST(AlgebraTest, solveQuadratic_SmallCoefficients) {
    auto roots = math::algebra::solveQuadratic(1e-12, -3e-12, 2e-12);
    EXPECT_NEAR(roots.first + roots.second, 3.0, 1e-6); // propriété sum = -b/a
}

TEST (AlgebraTest, solveLinear_ZeroCoefficient) {
    EXPECT_THROW (math::algebra::solveLinear(0.0, 4.0), std::invalid_argument);
}

TEST (AlgebraTest, solveQuadratic) {
    auto roots = math::algebra::solveQuadratic(1.0, -3.0, 2.0);
    EXPECT_DOUBLE_EQ (roots.first, 2.0);
    EXPECT_DOUBLE_EQ (roots.second, 1.0);
}

TEST (AlgebraTest, solveQuadratic_NoRealRoots) {
    EXPECT_THROW (math::algebra::solveQuadratic(1.0, 0.0, 1.0), std::domain_error);
}

TEST (AlgebraTest, solveQuadratic_ZeroCoefficient) {
    EXPECT_THROW (math::algebra::solveQuadratic(0.0, 2.0, 1.0), std::invalid_argument);
}

TEST (AlgebraTest, solveQuadratic_OneRoot) {
    auto roots = math::algebra::solveQuadratic(1.0, -2.0, 1.0);
    EXPECT_NEAR(roots.first, 1.0, 1e-12);
    EXPECT_NEAR(roots.second, 1.0, 1e-12);
}

TEST(AlgebraTest, solveQuadratic_Properties) {
    double a = 2.0, b = -7.0, c = 3.0;
    auto roots = math::algebra::solveQuadratic(a, b, c);

    EXPECT_NEAR(roots.first + roots.second, -b / a, 1e-12);
    EXPECT_NEAR(roots.first * roots.second, c / a, 1e-12);
}
