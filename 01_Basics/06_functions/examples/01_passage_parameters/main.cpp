#include <iostream>
#include <vector>
#include <string>

// Passage par valeur (copie)
void byValue(int x) {
    x = 100;
    std::cout << "x = " << x << "\n";
}

// Passage par référence (modifie l’original)
void byRef(int& x) {
    x = 100;
}

// Passage par référence constante (lecture seule)
void byConstRef(const std::string& s) {
    std::cout << "Longueur = " << s.size() << "\n";
}

// Passage par pointeur (optionnel)
void byPointer(int* p) {
    if (p) *p = 200;
}

int main() {
    int a = 5;

    byValue(a);
    std::cout << "Après byValue : " << a << "\n"; // 5 (copie) pas de changement de la valeur

    byRef(a);
    std::cout << "Après byRef : " << a << "\n";   // 100

    std::string s = "Hello";
    byConstRef(s);

    byPointer(&a);
    std::cout << "Après byPointer : " << a << "\n"; // 200

    byPointer(nullptr); // sûr

    return 0;
}
