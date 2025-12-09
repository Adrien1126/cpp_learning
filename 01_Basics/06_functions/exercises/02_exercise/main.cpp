# include <iostream>
# include <cmath>

// Variable passée par référence et modifiée donc pas constante 
void normalize(double& x, double& y) {
    double length = std::sqrt(x * x + y * y);
    if (length != 0) {
        x /= length;
        y /= length;
    }
}

int main() {
    double x = 3.0;
    double y = 4.0;

    normalize(x, y);

    std::cout << "Normalized vector: (" << x << ", " << y << ")\n";

    return 0;
}