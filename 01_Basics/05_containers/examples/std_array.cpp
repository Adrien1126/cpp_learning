#include <iostream>

int main() {
    std::array<int, 5> arr; // tableau de 5 int non initialisés
    std::array<int, 3> arr2 = {1, 2, 3}; // tableau de 3 int initialisés

    // Accès 
    arr[0] = 10;
    arr.at(1) = 20; // accès avec vérification des limites
    std::cout << "arr[0]: " << arr[0] << ", arr[1]: " << arr.at(1) << "\n";

    // Taille 
    std::cout << "Taille de arr: " << arr.size() << "\n";
    std::cout << "Taille de arr2: " << arr2.size(); 
    return 0; 
}   