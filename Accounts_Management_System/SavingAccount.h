#ifndef SAVING_H
#define SAVING_H
#include "Banking.h"

class SavingAccount : public Banking {
private:
    int chqbkNumber;

public:
    SavingAccount();
    SavingAccount(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin, int chqbkNo);
    ~SavingAccount() override = default;

    int getChqbkNumber() const;
    void setChqbkNumber(int chq);

    bool deposit() override;
    bool withdraw() override;
    bool changePin() override;
};
#endif