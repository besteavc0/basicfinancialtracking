#include "Transaction.hpp"
#include <iostream>
#include <iomanip>

Transaction::Transaction(std::string d, std::string cat, double amt, TransactionType t, std::string nt)
    : date(d), category(cat), amount(amt), type(t), note(nt) {}

void Transaction::display() const {
    std::string typeStr = (type == TransactionType::INCOME) ? "[GELİR]" : "[GİDER]";
    
    std::cout << std::left << std::setw(12) << date 
              << std::setw(15) << category 
              << std::setw(10) << amount 
              << std::setw(10) << typeStr 
              << " Not: " << note << std::endl;
}

// Veriyi CSV formatına çevirir (Dosyaya kaydetmek için)
std::string Transaction::toCsv() const {
    return date + "," + category + "," + std::to_string(amount) + "," + 
           (type == TransactionType::INCOME ? "0" : "1") + "," + note;
}