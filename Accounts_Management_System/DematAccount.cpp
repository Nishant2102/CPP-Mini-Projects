#include "DematAccount.h"
#include <iostream>
using namespace std;

DematAccount::DematAccount() : Banking(), shareCount(0) {
    for (int i = 0; i < 100; i++) shares[i] = nullptr;
}

DematAccount::DematAccount(int id, const char* fname, const char* lname, const char* mobile, const char* email, int pin)
    : Banking(id, fname, lname, mobile, email, pin), shareCount(0) {
    for (int i = 0; i < 100; i++) shares[i] = nullptr;
}

DematAccount::~DematAccount() {
    for (int i = 0; i < shareCount; i++) {
        delete shares[i];
    }
}

void DematAccount::addShare() {
    if (shareCount >= 100) {
        cout << "Share storage full!\n";
        return;
    }
    char sN[50], pD[20], sD[20];
    int nS;
    double bP, sP;
    cout << "Enter share name: "; cin >> sN;
    cout << "Enter number of shares: "; cin >> nS;
    cout << "Enter buy price: "; cin >> bP;
    cout << "Enter purchase date: "; cin >> pD;
    cout << "Enter sell price: "; cin >> sP;
    cout << "Enter sell date: "; cin >> sD;

    shares[shareCount++] = new Share(sN, nS, bP, pD, sP, sD);
    cout << "Share added successfully!\n";
}

bool DematAccount::deposit() {
    int apin;
    double amount;
    cout << "Enter PIN: "; cin >> apin;
    if (pin == apin) {
        cout << "Enter deposit amount: "; cin >> amount;
        balance += amount;
        return true;
    }
    return false;
}

bool DematAccount::withdraw() {
    int apin;
    double amount;
    cout << "Enter PIN: "; cin >> apin;
    if (pin == apin) {
        cout << "Enter withdraw amount: "; cin >> amount;
        if (balance - amount >= minBalance) {
            balance -= amount;
            return true;
        }
    }
    return false;
}

bool DematAccount::changePin() {
    int oldpin, newpin;
    cout << "Enter Old PIN: "; cin >> oldpin;
    if (oldpin == pin) {
        cout << "Enter new pin: "; cin >> newpin;
        if (oldpin != newpin) {
            pin = newpin;
            return true;
        }
    }
    return false;
}