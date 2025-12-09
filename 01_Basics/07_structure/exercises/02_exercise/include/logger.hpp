#pragma once
#include <string>

namespace logger {
    void writeLog(const std::string& message);
    void setLogLevel(int level);
}