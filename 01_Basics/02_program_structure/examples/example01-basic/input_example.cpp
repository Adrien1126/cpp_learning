#include <iostream>

int main() {
    std::cout << "Entrez un entier : "; 
    int x; 
    std::cin >> x;

    if (!std::cin) {
        std::cerr << "Erreur : entrée invalide.\n";
        return 1;
    }

    std::cout << "Valeur reçue : " << x << "\n";
    return 0;
}