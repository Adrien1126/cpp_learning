#include <iostream>

int main() {
    std::cout << "Multiplication Table (1 to 9):\n";
    for (int i = 1; i <= 10; ++i) {
        std::cout << "\t" << i;
    }
    std::cout << "\n";
    std::cout << "-------------------------------------\n";
    for ( int i = 1; i <= 10; ++i) {
        std::cout << i << "|\t";
        for (int j = 1; j <= 10; ++j){
            std::cout << i * j << "\t"; 
        }
        std::cout << "\n";
    }
    return 0;
}