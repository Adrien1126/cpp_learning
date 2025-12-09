#include <iostream>
#include "io/io.hpp"

namespace io {
    double readNumber() {
        double number; 
        std::cout << "Veuillez entrer un nombre: \n"; 
        std::cin >> number;
        return number;
    }
}