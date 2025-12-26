#include "Portfolio.hpp"
#include <iostream>
#include <fstream>
#include <sstream>

void Portfolio::addTransaction(const Transaction& t) {
    transactions.push_back(t);
}

void Portfolio::showSummary() const {
    double totalIncome = 0;
    double totalExpense = 0;

    std::cout << "\n--- İŞLEM LİSTESİ ---\n";
    for (const auto& t : transactions) {
        t.display();
        if (t.getType() == TransactionType::INCOME) totalIncome += t.getAmount();
        else totalExpense += t.getAmount();
    }

    std::cout << "\n-----------------------------\n";
    std::cout << "Toplam Gelir: " << totalIncome << " TL\n";
    std::cout << "Toplam Gider: " << totalExpense << " TL\n";
    std::cout << "Net Durum   : " << (totalIncome - totalExpense) << " TL\n";
    std::cout << "-----------------------------\n";
}

void Portfolio::saveToFile(const std::string& filename) const {
    std::ofstream file(filename);
    if (file.is_open()) {
        for (const auto& t : transactions) {
            file << t.toCsv() << "\n";
        }
        file.close();
        std::cout << "Veriler başarıyla kaydedildi.\n";
    }
}

void Portfolio::loadFromFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) return;

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string date, category, amountStr, typeStr, note;

        std::getline(ss, date, ',');
        std::getline(ss, category, ',');
        std::getline(ss, amountStr, ',');
        std::getline(ss, typeStr, ',');
        std::getline(ss, note, ',');

        if (!date.empty()) {
            TransactionType type = (typeStr == "0") ? TransactionType::INCOME : TransactionType::EXPENSE;
            transactions.emplace_back(date, category, std::stod(amountStr), type, note);
        }
    }
    file.close();
}