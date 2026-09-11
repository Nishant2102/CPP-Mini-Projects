#ifndef BANKINGSERVICE_H
#define BANKINGSERVICE_H
#include "Banking.h"

class BankingService {
public:
    static Banking* b[100];
    static int bankingCount;

    static Banking* searchById(int bid);
    static void addAccount();
    static void countByType();
    static void deleteAccount(int bid);
};

#endif