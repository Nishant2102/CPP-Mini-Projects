#include "BankingService.h"
#include "SavingAccount.h"
#include "CurrentAccount.h"
#include "DematAccount.h"
#include <iostream>
using namespace std;

Banking* BankingService::b[100] = {nullptr};
int BankingService::bankingCount = 0;

void BankingService::addAccount() {
    int ch, id, pin, extra1;
    char fname[50], lname[50], mobile[15], email[50];
    double extra2;

    cout << "Enter Account ID: "; cin >> id;
    cout << "Enter First Name: "; cin >> fname;
    cout << "Enter Last Name: "; cin >> lname;
    cout << "Enter Mobile: "; cin >> mobile;
    cout << "Enter Email: "; cin >> email;
    cout << "Enter PIN: "; cin >> pin;

    cout << "\nAccount Type:\n1. Saving Account\n2. Current Account\n3. Demat Account\nChoice: ";
    cin >> ch;

    switch (ch) {
    case 1:
        cout << "Enter Chequebook Number: "; cin >> extra1;
        b[bankingCount++] = new SavingAccount(id, fname, lname, mobile, email, pin, extra1);
        break;
    case 2:
        cout << "Enter Max Transaction Limit: "; cin >> extra1;
        cout << "Enter Avg Annual Balance: "; cin >> extra2;
        b[bankingCount++] = new CurrentAccount(id, fname, lname, mobile, email, pin, extra1, extra2);
        break;
    case 3:
        b[bankingCount++] = new DematAccount(id, fname, lname, mobile, email, pin);
        break;
    default:
        cout << "Invalid Account Type!\n";
        return;
    }
    cout << "Account created successfully!\n";
}

Banking* BankingService::searchById(int bid) {
    for (int i = 0; i < bankingCount; i++) {
        if (b[i]->getAccountID() == bid) return b[i];
    }
    return nullptr;
}

void BankingService::deleteAccount(int bid) {
    int index = -1;
    for (int i = 0; i < bankingCount; i++) {
        if (b[i]->getAccountID() == bid) {
            index = i;
            break;
        }
    }
    if (index != -1) {
        delete b[index];
        for (int i = index; i < bankingCount - 1; i++) {
            b[i] = b[i + 1];
        }
        b[--bankingCount] = nullptr;
        cout << "Account Deleted Successfully.\n";
    } else {
        cout << "Account not found.\n";
    }
}

void BankingService::countByType() {
    int choice, count = 0;
    cout << "Account Type Count Menu:\n1. Savings\n2. Current\n3. Demat\nChoice: ";
    cin >> choice;

    for (int i = 0; i < bankingCount; i++) {
        if (choice == 1 && dynamic_cast<SavingAccount*>(b[i])) count++;
        else if (choice == 2 && dynamic_cast<CurrentAccount*>(b[i])) count++;
        else if (choice == 3 && dynamic_cast<DematAccount*>(b[i])) count++;
    }
    cout << "Total Count: " << count << endl;
}