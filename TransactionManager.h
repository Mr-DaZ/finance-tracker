#ifndef FINANCE_TRACKER_TRANSACTIONMANAGER_H
#define FINANCE_TRACKER_TRANSACTIONMANAGER_H

#include <vector>
#include "Transaction.h"

class TransactionManager {
    std::vector<Transaction> transactions;

public:
    TransactionManager();

    void addTransaction(Transaction *transaction);

    void removeTransaction(Transaction *transaction);

    void removeTransaction(std::string item, double amount);

    Transaction *getTransaction(std::string item, double cost);
};

#endif //FINANCE_TRACKER_TRANSACTIONMANAGER_H
