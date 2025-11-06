#include "Logger.h"

Logger* Logger::instance = nullptr;

Logger::Logger() {
    file.open("log.txt", std::ios::app);
}

Logger* Logger::getInstance() {
    if (!instance)
        instance = new Logger();
    return instance;
}

void Logger::log(const std::string& message) {
    file << message << std::endl;
    std::cout << "[LOG] " << message << std::endl;
}
