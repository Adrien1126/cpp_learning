#include <iostream>

int main() {
    int x, y; 
    std::cout << "Entrez deux entiers séparés par un espace : \n";
    std::cin >> x >> y;

    if (!std::cin) {
        std::cerr << "Erreur : entrée invalide.\n";
        return 1;
    }
    
    std::cout << "Vous avez entré : x = " << x << " et y = " << y << "\n";
    std::cout << "x + y = " << (x + y) << "\n";
    return 0;
}