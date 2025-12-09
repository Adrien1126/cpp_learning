#include "geometry.hpp"

namespace geometry {
    double areaRectangle(double width, double height) {
        return width * height;
    }

    double areaCircle(double radius) {
        return 3.14159265358979323846 * radius * radius;
    }

    double perimeterRectangle(double width, double height) {
        return 2 * (width + height);
    }

    double perimeterCircle(double radius) {
        return 2 * 3.14159265358979323846 * radius;
    }
}