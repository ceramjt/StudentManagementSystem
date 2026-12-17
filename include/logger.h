#pragma once
#include <string>

enum class LogLevel {
    Info,
    Warning,
    Error
};

class Logger {
public:
    void log(LogLevel level, const std::string& messages);
};