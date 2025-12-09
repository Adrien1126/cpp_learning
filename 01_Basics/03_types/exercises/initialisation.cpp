#include <iostream>

int main() {
    float x1(5.2);         // Direct initialization
    float x2 = 5.2;        // Copy initialization
    float x3{5.2};         // Uniform initialization (C++11 and later)
    float x4{};         // Value initialization (zero-initialized)

    int converted_x1 = static_cast<int>(x1); // Explicit conversion from float to int
    int converted_x2 = static_cast<int>(x2); // Explicit conversion from float to int
    int converted_x3 = static_cast<int>(x3); // Explicit conversion from float to int
    int converted_x4 = static_cast<int>(x4); // Explicit conversion from float to int
    std::cout << "converted_x1: " << converted_x1 << "\n";
    std::cout << "converted_x2: " << converted_x2 << "\n";
    std::cout << "converted_x3: " << converted_x3 << "\n";
    std::cout << "converted_x4: " << converted_x4 << "\n";
    return 0;
}