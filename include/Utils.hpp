#ifndef UTILS_HPP
#define UTILS_HPP

#include <string>

namespace Utils {
    // Terminal renk kodları
    const std::string RESET = "\033[0m";
    const std::string RED = "\033[31m";
    const std::string GREEN = "\033[32m";
    const std::string YELLOW = "\033[33m";
    const std::string BLUE = "\033[34m";
    const std::string BOLD = "\033[1m";

    void clearScreen();
    void printHeader(const std::string& title);
}

#endif