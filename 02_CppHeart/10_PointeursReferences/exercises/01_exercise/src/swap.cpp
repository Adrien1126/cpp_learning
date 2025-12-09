#include "swap.hpp"
#include <stdexcept>

void swap_ptr(int*a, int* b) {
    if (a == nullptr || b == nullptr) {
        throw std::invalid_argument("Null pointer passed to swap_ptr"); 
    }
    int temp = *a; 
    *a = *b;
    *b = temp;
}

void swap_ref(int& a, int& b) {
    int temp = a; 
    a = b; 
    b = temp; 
}