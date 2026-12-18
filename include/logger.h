#pragma once
#include <iostream>
#include <string>

enum class LogLevel { Info, Warning, Error };

class Logger {
public:
    void log(std::string tag, LogLevel level, const std::string& messages);

private:
    static const char* levelToString(LogLevel level);
};