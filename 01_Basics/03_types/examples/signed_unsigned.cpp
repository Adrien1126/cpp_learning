#include <iostream>

int main() {
    unsigned int a = 1; 
    int b = -2; 

    std::cout << (a + b) << "\n"; // Implicit conversion of b to unsigned
    return 0;
}