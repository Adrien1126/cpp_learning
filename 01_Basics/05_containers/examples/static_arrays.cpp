#include <iostream>

int main() {
    int arr[5]; // tableau de 5 int non initialisés
    int arr2[5] = {}; // tableau de 5 int initialisés à 0
    int arr3[] = {1, 2, 3}; // taille déduite : 3

    std::cout << arr[0] << " " << arr[1] << " " << arr[2] << "\n";
    std::cout << arr2[0] << " " << arr2[1] << " " << arr2[2] << "\n"; 
    std::cout << arr3[0] << " " << arr3[1] << " " << arr3[2] << "\n";
    
    size_t size = sizeof(arr3) / sizeof(arr3[0]);
    std::cout << "Taille de arr3 : " << size << "\n";
    
    return 0; 

}