# include <iostream>

// Pour compiler 
// g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror main.cpp -o program

constexpr int area(int side) {
    return side * side;
}

constexpr int area(int w, int h) {
    return w * h;
}

constexpr double area(double radius) {
    constexpr double pi = 3.141592653589793;
    return pi * radius * radius;
}


int main() {
    int side = 5;
    int width = 4;
    int height = 6;
    double radius = 3.0;

    std::cout << "Area of square with side " << side << " is " << area(side) << "\n";
    std::cout << "Area of rectangle with width " << width << " and height " << height << " is " << area(width, height) << "\n";
    std::cout << "Area of circle with radius " << radius << " is " << area(radius) << "\n";

    return 0;
}
