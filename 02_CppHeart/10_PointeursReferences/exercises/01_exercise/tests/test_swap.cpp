#include <gtest/gtest.h>
#include "swap.hpp"

TEST(SwapTest, SwapPtrValidPointers) {
    int x = 5; 
    int y = 10; 
    swap_ptr(&x, &y); 
    EXPECT_EQ(x, 10); 
    EXPECT_EQ(y, 5); 
}

TEST(SwapTest, SwapPtrNullPointer) {
    int x = 5; 
    EXPECT_THROW(swap_ptr(nullptr, &x), std::invalid_argument); 
    EXPECT_THROW(swap_ptr(&x, nullptr), std::invalid_argument); 
}

TEST(SwapTest, SwapRefValidReferences) {
    int a = 15; 
    int b = 20; 
    swap_ref(a, b); 
    EXPECT_EQ(a, 20); 
    EXPECT_EQ(b, 15); 
}