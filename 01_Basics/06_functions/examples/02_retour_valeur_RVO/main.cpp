#include <iostream>
#include <vector>

// Construction directe → RVO garanti depuis C++17
std::vector<int> makeVectorRVO() {
    return std::vector<int>{1, 2, 3};
}

// NRVO possible
std::vector<int> makeVectorNRVO() {
    std::vector<int> v{4, 5, 6};
    return v; // NRVO
}

// Mauvais usage : std::move empêche parfois l’NRVO
/*
std::vector<int> makeVectorBad() {
    std::vector<int> v{7, 8, 9};
    return std::move(v); // déconseillé
}
*/

int main() {
    auto a = makeVectorRVO();
    auto b = makeVectorNRVO();
    // auto c = makeVectorBad();

    std::cout << "Taille de a : " << a.size() << "\n";
    std::cout << "Taille de b : " << b.size() << "\n";
    // std::cout << "Taille de c : " << c.size() << "\n";

    return 0;
}
