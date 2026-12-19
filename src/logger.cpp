#include "../include/logger.h"

void Logger::log(std::string tag, LogLevel level, const std::string& messages) {
    std::cout << EnumConvert<LogLevel>::toString(level) << " " << tag << ": " << messages
              << std::endl;
}

std::string EnumConvert<LogLevel>::toString(LogLevel value) {
    switch (value) {
        case LogLevel::Info:
            return "INFO";

        case LogLevel::Warning:
            return "WARNING";

        case LogLevel::Error:
            return "ERROR";
    }

    return "UNKNOWN";
}

std::optional<LogLevel> EnumConvert<LogLevel>::fromString(const std::string& value) {
    if (value == "INFO") {
        return LogLevel::Info;
    }

    if (value == "WARNING") {
        return LogLevel::Warning;
    }

    if (value == "ERROR") {
        return LogLevel::Error;
    }

    return std::nullopt;
}
