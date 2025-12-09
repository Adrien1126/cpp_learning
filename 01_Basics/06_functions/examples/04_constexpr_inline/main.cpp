#include <iostream>

inline int squareInline(int x) {        // fonction définie dans un header → inline obligatoire
    return x * x;
}

constexpr int cubeConstexpr(int x) {    // peut s’évaluer à la compilation
    return x * x * x;
}

int main() {
    constexpr int c = cubeConstexpr(3); // compile-time
    int x = 5;

    std::cout << "squareInline(x) = " << squareInline(x) << "\n";
    std::cout << "cubeConstexpr(3) = " << c << "\n";

    return 0;
}
