#include "Config.h"
#include <fstream>
#include <sstream>
#include <iostream>

bool Config::load(const std::string& filename) {
    std::ifstream file(filename);
    if (!file) return false;

    std::string line;
    while (std::getline(file, line)) {
        std::istringstream iss(line);
        std::string key, value;
        if (std::getline(iss, key, '=') && std::getline(iss, value)) {
            data[key] = value;
        }
    }
    return true;
}

std::string Config::get(const std::string& key) const {
    auto it = data.find(key);
    return (it != data.end()) ? it->second : "";
}
  