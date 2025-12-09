#include <iostream>
#include "math_utils.hpp"

int main() {
    std::vector<double> data = {1.0, 2.0, 3.0, 4.0, 5.0}; 

    std::cout << "Mean: " << mean(data) << "\n";
    std::cout << "Variance: " << variance(data) << "\n";
    std::cout << "Standard Deviation: " << stdev(data) << "\n";
    std::vector<double> centered_data = centered(data);
    std::cout << "Centered Data: ";
    for (double val : centered_data) {
        std::cout << val << " ";
    }
    std::cout << "\n";
    std::cout << "Mean of Centered Data: " << mean(centered_data) << "\n";
}