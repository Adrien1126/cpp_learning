#pragma once
#include <string>

// Vérifie si un caractère est un espace blanc
bool isSpace(char c);
// Vérifie si une chaîne de caractères est un palindrome, sensible à la casse. 
bool isPalindrome(const std::string& s);
// Convertit un char en majuscule
char toUpperChar(char c);
// Convertit un char en minuscule
char toLowerChar(char c);
// Convertit une chaîne de caractères en majuscules
std::string toUpper(const std::string& s);
// Convertit une chaîne de caractères en minuscules
std::string toLower(const std::string& s);
// Supprime les espaces en début et en fin de chaîne
void trim(std::string& s); 
// Inverse une chaîne de caractères
std::string reverse(const std::string& s);
// Répète une chaîne de caractères n fois
std::string repeat(const std::string& s, int n);