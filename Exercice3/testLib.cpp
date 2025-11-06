#include "Logger.h"
#include "Config.h"

int main() {
    Logger::getInstance()->log("Demarrage du programme testLib...");

    Config cfg;
    if (cfg.load("config.txt")) {
        std::string host = cfg.get("host");
        Logger::getInstance()->log("Cle 'host' = " + host);
    } else {
        Logger::getInstance()->log("Erreur : impossible de charger le fichier config.txt");
    }

    return 0;
}
