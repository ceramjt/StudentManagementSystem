#pragma once
#include <iostream>
#include <string>

#include "enum_convert.h"

enum class LogLevel { Info, Warning, Error };

template <>
class EnumConvert<LogLevel> {
public:
    static std::string toString(LogLevel value);

    static std::optional<LogLevel> fromString(const std::string& value);
};

class Logger {
public:
    void log(std::string tag, LogLevel level, const std::string& messages);

private:
    static const char* levelToString(LogLevel level);
};
