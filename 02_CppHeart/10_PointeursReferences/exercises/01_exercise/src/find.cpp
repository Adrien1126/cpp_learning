#include "find.hpp"

double* find(double* begin, double* end, double value) {
    for (double* ptr = begin; ptr != end; ++ptr) {
        if (*ptr == value) {
            return ptr; 
        }
    }
    return nullptr;
}