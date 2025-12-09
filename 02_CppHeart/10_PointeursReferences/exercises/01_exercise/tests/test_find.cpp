#include <gtest/gtest.h>
#include "find.hpp"

TEST(FindTest, ValueFound) {
    double arr[] = {1.1, 2.2, 3.3, 4.4, 5.5}; 
    double* result = find(arr, arr + 5, 3.3); 
    ASSERT_NE(result, nullptr); 
    EXPECT_EQ(*result, 3.3); 
}

TEST(FindTest, ValueNotFound) {
    double arr[] = {1.1, 2.2, 3.3, 4.4, 5.5}; 
    double* result = find(arr, arr + 5, 6.6); 
    EXPECT_EQ(result, nullptr); 
}
