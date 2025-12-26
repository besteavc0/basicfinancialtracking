#include "Portfolio.hpp"
#include <iostream>
#include "Portfolio.hpp"
#include "Utils.hpp" // Yeni ekledik
#include <iostream>

void showMenu() {
    Utils::printHeader("KISISEL FINANS TAKIPCISI");
    std::cout << "1. " << Utils::GREEN << "Yeni Islem Ekle" << Utils::RESET << "\n";
    std::cout << "2. " << Utils::YELLOW << "Ozeti Goruntule" << Utils::RESET << "\n";
    std::cout << "3. " << Utils::RED << "Kaydet ve Cikis" << Utils::RESET << "\n";
    std::cout << "\nSeciminiz: ";
}

int main() {
    Portfolio myPortfolio;
    myPortfolio.loadFromFile("data/records.csv"); // Açılışta verileri yükle

    int choice;
    while (true) {
        showMenu();
        std::cin >> choice;

        if (choice == 1) {
            std::string date, cat, note;
            double amt;
            int typeChoice;

            std::cout << "Tarih (GG.AA.YYYY): "; std::cin >> date;
            std::cout << "Kategori: "; std::cin >> cat;
            std::cout << "Miktar: "; std::cin >> amt;
            std::cout << "Tip (0: Gelir, 1: Gider): "; std::cin >> typeChoice;
            std::cin.ignore(); // Buffer temizliği
            std::cout << "Not: "; std::getline(std::cin, note);

            TransactionType type = (typeChoice == 0) ? TransactionType::INCOME : TransactionType::EXPENSE;
            myPortfolio.addTransaction(Transaction(date, cat, amt, type, note));

        } else if (choice == 2) {
            myPortfolio.showSummary();
        } else if (choice == 3) {
            myPortfolio.saveToFile("data/records.csv");
            break;
        }
    }

    return 0;
}