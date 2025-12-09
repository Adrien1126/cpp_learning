# include <iostream>
# include "math.hpp"

// Pour compiler 
// g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror math.cpp main.cpp -o program

int main() {
    int a = 3, b = 4; 
    std::cout << "Sum: " << sum(a, b) << "\n";
    std::vector<double> vec = {1.0, 2.0, 3.0, 4.0, 5.0};
    std::cout << "Average: " << average(vec) << "\n";
    scale(vec, 2.0);
    std::cout << "Scaled vector: ";
    for (double val : vec) {
        std::cout << val << " ";
    }
    std::cout << "\n";
    std::vector<double> squaredVec = squared(vec);
    std::cout << "Squared vector: ";
    for (double val : squaredVec) {
        std::cout << val << " ";    
    }
    std::cout << "\n";
    return 0; 
}