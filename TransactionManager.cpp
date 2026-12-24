//
// Created by Dan Tsvyetkov on 8/6/25.
//

#include "TransactionManager.h"

TransactionManager::TransactionManager() {
    this->transactions = std::vector<Transaction>();
}

void TransactionManager::addTransaction(Transaction *transaction) {
    this->transactions.push_back(*transaction);
}

Transaction *TransactionManager::getTransaction(std::string item, double cost) {
    this->transactions.erase(
        std::remove_if(this->transactions.begin(), this->transactions.end(),
                       [item, cost](Transaction *t) {
                           return t->getCost() == cost && item == t->getItem();
                       }
        )
    );
}
