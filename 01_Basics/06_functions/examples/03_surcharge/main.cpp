#include <iostream>
#include <cmath>

// Surcharge n°1
int area(int side) {
    return side * side;
}

// Surcharge n°2
int area(int w, int h) {
    return w * h;
}

// Surcharge n°3
double area(double radius) {
    return M_PI * radius * radius;
}

int main() {
    std::cout << area(4) << "\n";          // carré
    std::cout << area(3, 5) << "\n";       // rectangle
    std::cout << area(2.0) << "\n";        // disque
    return 0;
}
