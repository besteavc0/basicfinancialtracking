#include "Utils.hpp"
#include <iostream>
#include <cstdlib>

void Utils::clearScreen() {
    #ifdef _WIN32
        std::system("cls");
    #else
        std::system("clear");
    #endif
}

void Utils::printHeader(const std::string& title) {
    std::cout << BOLD << BLUE << "\n================================" << RESET << std::endl;
    std::cout << BOLD << YELLOW << "    " << title << RESET << std::endl;
    std::cout << BOLD << BLUE << "================================\n" << RESET << std::endl;
}