#include <iostream>

int main() {
    std::string str; 
    std::cout << "Entrez une chaîne de caractères : ";
    std::cin >> str;
    std::cout << "La longueur de la chaîne est : " << str.length() << "\n";
    return 0;
}