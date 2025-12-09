// Les paramètres sont modifiables et crée des copies locales
# include "math.hpp"

int sum(int a, int b) {
    return a + b;
}

// Le vecteur est passé en référence constante donc lecture seule. 
double average(const std::vector<double>& v) {
    if (v.empty()){
        return 0.0; 
    }
    double sum = 0.0; 
    for (double val : v) {
        sum += val; 
    }
    return sum / v.size();
}

// On modifie le vecteur passé en référence, d'où la référence dans la boucle for
void scale(std::vector<double>& v, double factor) {
    for (double& val : v) {
        val *= factor; 
    }
}

// On définit un nouveau vecteur car la fonction prend un vecteur en const référence
std::vector<double> squared(const std::vector<double>& v) {
    std::vector<double> results; 
    for (double val : v) {
        results.push_back(val * val); 
    }
    return results;
}