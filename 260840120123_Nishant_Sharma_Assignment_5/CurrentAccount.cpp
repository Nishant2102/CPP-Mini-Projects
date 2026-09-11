#include "CurrentAccount.h"
#include <iostream>
using namespace std;

CurrentAccount::CurrentAccount() : Banking(), maxTransactionLimit(0), avgAnnualBal(0.0) {
    interest = 0.01;
    minBalance = 1000;
}

CurrentAccount::CurrentAccount(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin, int maxTrans, double avgA)
    : Banking(id, fname, lname, mobile, email, pin), maxTransactionLimit(maxTrans), avgAnnualBal(avgA) {
    interest = 0.01;
    minBalance = 1000;
}

int CurrentAccount::getMaxTransLimit() const { return maxTransactionLimit; }
double CurrentAccount::getAvgAnnualBal() const { return avgAnnualBal; }

void CurrentAccount::setMaxTransLimit(int trans) { maxTransactionLimit = trans; }
void CurrentAccount::setAvgAnnualBal(double avgA) { avgAnnualBal = avgA; }

bool CurrentAccount::deposit() {
    int apin;
    double amount;
    cout << "Enter PIN: ";
    cin >> apin;
    if (pin == apin) {
        cout << "Enter deposit amount: ";
        cin >> amount;
        balance += amount;
        return true;
    }
    return false;
}

bool CurrentAccount::withdraw() {
    int apin;
    double amount;
    cout << "Enter PIN: ";
    cin >> apin;
    if (pin == apin) {
        cout << "Enter withdraw amount: ";
        cin >> amount;
        if (balance - amount >= minBalance) {
            balance -= amount;
            return true;
        }
    }
    return false;
}

bool CurrentAccount::changePin() {
    int oldpin, newpin;
    cout << "Enter Old PIN: ";
    cin >> oldpin;
    if (oldpin == pin) {
        cout << "Enter New PIN: ";
        cin >> newpin;
        if (oldpin != newpin) {
            pin = newpin;
            return true;
        }
    }
    return false;
}