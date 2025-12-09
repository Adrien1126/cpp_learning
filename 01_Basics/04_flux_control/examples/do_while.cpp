#include <iostream>

int main() {
    int x; 
    do {

        std::cout << "Entrez un nombre positif : "; 
        std::cin >> x;
    } while (x<0);
    std::cout << "Merci! Vous avez entré : " << x << "\n";
    return 0;
}   