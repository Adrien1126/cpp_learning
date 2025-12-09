#include <iostream>

int main() {
    int x = 10; 
    int& ref = x; // ref is a reference to x
    ref = 20; 
    std::cout << "x: " << x << std::endl; // Outputs: x: 20

    int* p = &x; // p is a pointer to x
    std::cout << "Adress of x: " << p << std::endl; // Outputs the address of x
    *p = 30; 
    std::cout << "x: " << x << std::endl; // Outputs: x: 30

    int arr[5] = {1, 2, 3, 4, 5}; 
    int* ptr = arr; // p points to the first element of arr 
    std::cout<< "arr" << arr << "\n";
    std::cout<< "ptr" << ptr << "\n";
    for (int i = 0; i < 5; ++i) {
        // Base des iterators en C++
        std::cout << *(ptr + i) << " "; // Outputs each element of arr
    }
    std::cout << "\n";
    return 0;
}