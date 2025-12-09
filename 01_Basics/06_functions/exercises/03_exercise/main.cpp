# include <iostream>
// L'objectif de ce code est de montrer le principe de Dangling References en C++
// et comment les éviter en s'assurant que l'objet référencé a une durée de vie suffisante.

const int& bad() {
    int x = 42; // Variable locale
    return x;   // Retourne une référence vers une variable locale (Dangling Reference)
}

const int& good() {
    static int y = 42; // Variable statique
    return y;          // Retourne une référence valide
}

int main() {
    // Exemple de Dangling Reference
    const int& ref1 = bad();
    std::cout << "Dangling Reference value (undefined behavior): " << ref1 << "\n";

    // Exemple correct
    const int& ref2 = good();
    std::cout << "Valid Reference value: " << ref2 << "\n";

    return 0;
}

// Note : Le code ne compile pas avec -Werror car il transforme l'avertissement que l'on fait référence à une variable locale en une erreur fatale.