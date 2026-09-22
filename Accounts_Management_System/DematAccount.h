#ifndef DEMAT_H
#define DEMAT_H
#include "Banking.h"
#include "Share.h"

class DematAccount : public Banking {
private:
    Share* shares[100];
    int shareCount;

public:
    DematAccount();
    DematAccount(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin);
    ~DematAccount() override;

    bool deposit() override;
    bool withdraw() override;
    bool changePin() override;
    void addShare();
};

#endif