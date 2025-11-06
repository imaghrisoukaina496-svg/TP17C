#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <iostream>
#include <fstream>

class Logger {
private:
    static Logger* instance;
    std::ofstream file;

    Logger();

public:
    static Logger* getInstance();

    void log(const std::string& message);
};

#endif 
