#include "logger.hpp"
#include <iostream>

namespace {
    int currentLogLevel = 0;
}

namespace logger {

void setLogLevel(int level) {
    currentLogLevel = level;
}

void writeLog(const std::string& message) {
    if (currentLogLevel > 0) {
        std::cout << "[LOG] " << message << "\n";
    }
}

} // namespace logger
