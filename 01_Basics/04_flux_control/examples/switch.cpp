#include <iostream>

int main() {
    int x = 6;            // Direct initialization
    switch (x)
    {
    case 1 : 
        std::cout << "x is 1\n";
        break;
    case 5 :
        std::cout << "x is 5\n";
        break;
    case 10 :
        std::cout << "x is 10\n";
        break;
    default :
        std::cout << "x is something else\n";
        break;
    }
}