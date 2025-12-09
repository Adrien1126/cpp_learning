#include <iostream>
#include "swap.hpp"

int main() {
    int x = 5; 
    int y = 10; 

    std::cout << "Before swap_ptr: x = " << x << ", y = " << y << std::endl;
    swap_ptr(&x, &y); 
    std::cout << "After swap_ptr: x = " << x << ", y = " << y << std::endl;

    int a = 15; 
    int b = 20; 

    std::cout << "Before swap_ref: a = " << a << ", b = " << b << std::endl;
    swap_ref(a, b); 
    std::cout << "After swap_ref: a = " << a << ", b = " << b << std::endl;
    
    std::cout << "9 in Ascii is: " << static_cast<int>('9') << std::endl;
    return 0;
}