#include <iostream>

// Fonction pure
int pureAdd(int a, int b) {
    return a + b;
}

// Fonction avec effet de bord
int counter = 0;

int sideEffectAdd(int x) {
    counter++;   // modifie un état global
    return x + counter;
}

int main() {
    std::cout << "pureAdd(2,3) = " << pureAdd(2,3) << "\n";

    std::cout << "sideEffectAdd(10) = " << sideEffectAdd(10) << "\n"; // dépend de counter
    std::cout << "sideEffectAdd(10) = " << sideEffectAdd(10) << "\n"; // résultat différent

    return 0;
}
