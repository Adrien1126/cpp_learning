#pragma once
#include <vector>

// Déclare une fonction qui calcule la somme de deux entiers
int sum(int a, int b); 
// Déclare une fonction qui calcule la moyenne d'un vecteur de doubles
double average(const std::vector<double>& v); 
// Déclare une fonction qui met à l'échelle un vecteur de doubles par un facteur donné
void scale(std::vector<double>& v, double factor);
// Déclare une fonction qui retourne un nouveau vecteur contenant les carrés des éléments du vecteur donné
std::vector<double> squared(const std::vector<double>& v);
