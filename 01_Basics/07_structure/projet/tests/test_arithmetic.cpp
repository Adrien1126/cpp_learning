#include <gtest/gtest.h>
#include "math/arithmetic.hpp"

TEST (ArithmeticTest, Add) {
    EXPECT_NEAR (math::arithmetic::add(2.0, 3.0), 5.0, 1e-12);
}

TEST (ArithmeticTest, AddNegative) {
    EXPECT_NEAR (math::arithmetic::add(-2.0, -3.0), -5.0, 1e-12);
}

TEST(ArithmeticTest, AddCommutativity) {
    EXPECT_DOUBLE_EQ(
        math::arithmetic::add(2.0, 5.0),
        math::arithmetic::add(5.0, 2.0)
    );
}

TEST (ArithmeticTest, Subtract) {
    EXPECT_NEAR (math::arithmetic::subtract(5.0, 3.0), 2.0, 1e-12);
}

TEST (ArithmeticTest, Multiply) {
    EXPECT_NEAR (math::arithmetic::multiply(2.0, 3.0), 6.0, 1e-12);
}

TEST(ArithmeticTest, MultiplyByZero) {
    EXPECT_DOUBLE_EQ(math::arithmetic::multiply(10.0, 0.0), 0.0);
}

TEST (ArithmeticTest, Divide) {
    EXPECT_NEAR (math::arithmetic::divide(6.0, 3.0), 2.0, 1e-12);
}

TEST (ArithmeticTest, DivideByZero) {
    EXPECT_THROW (math::arithmetic::divide(6.0, 0.0), std::invalid_argument);
}