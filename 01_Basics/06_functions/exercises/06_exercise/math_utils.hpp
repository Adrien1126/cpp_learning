#pragma once
#include <vector>
#include <cmath>

// On effectue seulement un calcul, pas de modification du vectuer donc const
// On veut eviter une copie inutile du vecteur, donc passage par référence
double mean(const std::vector<double>& v); 
double variance(const std::vector<double>& v); 
double stdev(const std::vector<double>& v);
std::vector<double> centered(const std::vector<double>& v);
