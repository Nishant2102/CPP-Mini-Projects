#include "SavingAccount.h"
#include <iostream>
using namespace std;

SavingAccount::SavingAccount() : Banking(), chqbkNumber(0) {
    interest = 0.04;
    minBalance = 20000;
}

SavingAccount::SavingAccount(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin, int chqbkNo)
    : Banking(id, fname, lname, mobile, email, pin), chqbkNumber(chqbkNo) {
    interest = 0.04;
    minBalance = 20000;
}

int SavingAccount::getChqbkNumber() const { return chqbkNumber; }
void SavingAccount::setChqbkNumber(int chq) { chqbkNumber = chq; }

bool SavingAccount::deposit() {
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
    cout << "Invalid PIN!\n";
    return false;
}

bool SavingAccount::withdraw() {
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
        cout << "Insufficient minimum balance requirements.\n";
        return false;
    }
    cout << "Invalid PIN!\n";
    return false;
}

bool SavingAccount::changePin() {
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