#include "./include/logger.h"

void Logger::log(std::string tag, LogLevel level, const std::string& messages) {
    std::cout << Logger::levelToString(level) << " " << tag << ": " << messages << std::endl;
}

const char* Logger::levelToString(LogLevel level) {
    switch (level) {
        case LogLevel::Info:
            return "INFO";

        case LogLevel::Warning:
            return "WARNING";

        case LogLevel::Error:
            return "ERROR";

        default:
            return "UNKNOWN";
    }
}