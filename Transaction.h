#ifndef FINANCE_TRACKER_TRANSACTION_H
#define FINANCE_TRACKER_TRANSACTION_H
#include <string>


class Transaction {
    double cost;
    std::string location;
    std::string item;
    std::string note;

public:
    Transaction(double cost, const std::string &location, const std::string &item, const std::string &note);

    Transaction(double cost, const std::string &location, const std::string &item);

    std::string getItem() const;

    double getCost() const;
};

#endif //FINANCE_TRACKER_TRANSACTION_H
