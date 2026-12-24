#include "Transaction.h"

#include <string>

Transaction::Transaction(double cost, const std::string &location, const std::string &item) {
    this->cost = cost;
    this->location = location;
    this->item = item;
}

Transaction::Transaction(double cost, const std::string &location, const std::string &item,
                         const std::string &note) : Transaction(cost, location, item) {
    this->note = note;
}

double Transaction::getCost() const {
    return this->cost;
}

std::string Transaction::getItem() const {
    return this->item;
}
