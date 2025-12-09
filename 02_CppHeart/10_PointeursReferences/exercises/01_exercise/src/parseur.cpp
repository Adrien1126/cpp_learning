#include "parseur.hpp"

// Sans utiliser std::stoi ou des fonctions similaires, on utilisera les tables ASCII
bool tryParseInt(const std::string& str, int* out) {
    if (str.empty()) {
        return false; 
    }
    int result = 0; 
    
}