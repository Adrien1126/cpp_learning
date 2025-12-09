#include <iostream>
#include "string_utils.hpp"

int main() {
    char spaceChar = ' ';
    std::cout << "Is space: " << isSpace(spaceChar) << std::endl;
    char low = 'a';
    char up = 'A'; 
    std::string str = "kayak";
    if (isPalindrome(str)) {
        std::cout << str << " is a palindrome." << std::endl;
    } else {
        std::cout << str << " is not a palindrome." << std::endl;
    }
    std::cout << "Uppercase of " << low << " is " << toUpperChar(low) << std::endl;
    std::cout << "Lowercase of " << up << " is " << toLowerChar(up) << std::endl;
    std::string mixedCase = "HeLLo WoRLd!";
    std::cout << "Uppercase: " << toUpper(mixedCase) << std::endl;
    std::cout << "Lowercase: " << toLower(mixedCase) << std::endl;
    std::string toTrim = "   Hello Trim!   ";
    trim(toTrim);
    std::cout << "Trimmed string: '" << toTrim << "'" << std::endl;
    std::string reversed = reverse(toTrim);
    std::cout << "Reversed string: '" << reversed << "'" << std::endl;  
    std::string toRepeat = "Echo! ";
    int n = 3;
    std::string repeated = repeat(toRepeat, n);
    std::cout << "Repeated string: '" << repeated << "'" << std::endl;
    
    return 0; 
}