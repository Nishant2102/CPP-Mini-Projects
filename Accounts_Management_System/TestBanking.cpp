#include <iostream>
#include "BankingService.h"
#include "DematAccount.h"
using namespace std;

int main() {
    int choice, id;

    do {
        cout << "\n====================================\n";
        cout << "1. Add New Account\n";
        cout << "2. Get Account Balance\n";
        cout << "3. Delete Account\n";
        cout << "4. Count by type\n";
        cout << "5. Withdraw amount\n";
        cout << "6. Deposit amount\n";
        cout << "7. Change pin\n";
        cout << "8. Add share in Demat account\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            BankingService::addAccount();
            break;
        case 2: {
            cout << "Enter Account ID: "; cin >> id;
            Banking* acc = BankingService::searchById(id);
            if (acc) cout << "Balance: $" << acc->getBal() << endl;
            else cout << "Account not found!\n";
            break;
        }
        case 3:
            cout << "Enter Account ID to delete: "; cin >> id;
            BankingService::deleteAccount(id);
            break;
        case 4:
            BankingService::countByType();
            break;
        case 5: {
            cout << "Enter Account ID: "; cin >> id;
            Banking* acc = BankingService::searchById(id);
            if (acc) {
                if (acc->withdraw()) {cout << "Withdrawal successful.\n";}
                else cout<<"No money!"<<endl;
            } else cout << "Account not found!\n";
            break;
        }
        case 6: {
            cout << "Enter Account ID: "; cin >> id;
            Banking* acc = BankingService::searchById(id);
            if (acc) {
                if (acc->deposit()) cout << "Deposit successful.\n";
            } else cout << "Account not found!\n";
            break;
        }
        case 7: {
            cout << "Enter Account ID: "; cin >> id;
            Banking* acc = BankingService::searchById(id);
            if (acc) {
                if (acc->changePin()) cout << "PIN changed successfully.\n";
            } else cout << "Account not found!\n";
            break;
        }
        case 8: {
            cout << "Enter Demat Account ID: "; cin >> id;
            Banking* acc = BankingService::searchById(id);
            DematAccount* dAcc = dynamic_cast<DematAccount*>(acc);
            if (dAcc) {
                dAcc->addShare();
            } else {
                cout << "Invalid Demat Account ID!\n";
            }
            break;
        }
        case 0:
            cout << "Exiting system.\n";
            break;
        default:
            cout << "Invalid Choice.\n";
        }
    } while (choice != 0);

    return 0;
}