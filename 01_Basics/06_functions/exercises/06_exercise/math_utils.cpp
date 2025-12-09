#include "math_utils.hpp"

double mean(const std::vector<double>& v){
    double sum = 0.0; 
    for (double val : v){
        sum += val; 
    }
    return sum / v.size();
}

double variance(const std::vector<double>& v){
    double m = mean(v); 
    double sum = 0.0; 
    for (double val : v){
        sum += (val - m) * (val - m);
    }
    return sum / v.size();
}

double stdev(const std::vector<double>& v){
    return std::sqrt(variance(v));
}

std::vector<double> centered(const std::vector<double>& v){
    std::vector<double> result; 
    result.reserve(v.size());
    double m = mean(v);
    for (double val : v){
        result.push_back(val - m);
    }
    return result;
}
