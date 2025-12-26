#ifndef TRANSACTION_HPP
#define TRANSACTION_HPP

#include <string>

enum class TransactionType { INCOME, EXPENSE };

class Transaction {
public:
    Transaction(std::string date, std::string category, double amount, TransactionType type, std::string note);

    // Getter fonksiyonları
    double getAmount() const { return amount; }
    TransactionType getType() const { return type; }
    void display() const;
    std::string toCsv() const;

private:
    std::string date;
    std::string category;
    double amount;
    TransactionType type;
    std::string note;
};

#endif