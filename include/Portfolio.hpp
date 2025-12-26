#ifndef PORTFOLIO_HPP
#define PORTFOLIO_HPP

#include "Transaction.hpp"
#include <vector>

class Portfolio {
public:
    void addTransaction(const Transaction& t);
    void showSummary() const;
    void saveToFile(const std::string& filename) const;
    void loadFromFile(const std::string& filename);

private:
    std::vector<Transaction> transactions;
};

#endif