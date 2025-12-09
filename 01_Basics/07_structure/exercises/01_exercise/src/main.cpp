#include <iostream>
#include "geometry.hpp"

int main() {
    double width = 5.0;
    double height = 10.0;
    double radius = 7.0;

    std::cout << "Area of Rectangle: " << geometry::areaRectangle(width, height) << std::endl;
    std::cout << "Perimeter of Rectangle: " << geometry::perimeterRectangle(width, height) << std::endl;
    std::cout << "Area of Circle: " << geometry::areaCircle(radius) << std::endl;
    std::cout << "Perimeter of Circle: " << geometry::perimeterCircle(radius) << std::endl;

    return 0;
}