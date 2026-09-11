#ifndef CURRENT_H
#define CURRENT_H
#include "Banking.h"

class CurrentAccount : public Banking {
private:
    int maxTransactionLimit;
    double avgAnnualBal;

public:
    CurrentAccount();
    CurrentAccount(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin, int maxTrans, double avgA);
    ~CurrentAccount() override = default;

    int getMaxTransLimit() const;
    double getAvgAnnualBal() const;

    void setMaxTransLimit(int trans);
    void setAvgAnnualBal(double bal);

    bool deposit() override;
    bool withdraw() override;
    bool changePin() override;
};
#endif