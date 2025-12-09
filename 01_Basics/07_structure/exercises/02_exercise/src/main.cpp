#include "logger.hpp"
#include "math.hpp"

int main() {
    logger::setLogLevel(1); // Enable logging

    double a = 15.0;
    double b = 3.0;

    logger::writeLog("Performing addition");
    double sum = math::add(a, b);
    logger::writeLog("Addition result: " + std::to_string(sum));

    logger::writeLog("Performing subtraction");
    double difference = math::subtract(a, b);
    logger::writeLog("Subtraction result: " + std::to_string(difference));

    logger::writeLog("Performing multiplication");
    double product = math::multiply(a, b);
    logger::writeLog("Multiplication result: " + std::to_string(product));

    logger::writeLog("Performing division");
    double quotient = math::divide(a, b);
    logger::writeLog("Division result: " + std::to_string(quotient));

    return 0;
}