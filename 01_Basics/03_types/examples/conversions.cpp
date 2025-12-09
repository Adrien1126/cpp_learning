#include <iostream>

int main() {
    double d = 3.7; 
    int i1 =d;     
    int i2 = static_cast<int>(d);         // Explicit conversion from double to int
    
    std::cout << i1 << " " << i2 << "\n"; // Both will output 3
    return 0;
}