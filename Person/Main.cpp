#include <iostream>
#include <cstring>
#include "PersonService.h"
#include "Person.h"

using namespace std;

int main()
{
    int choice;
    do
    {
        cout << "\n================ MENU ================\n";
        cout << "1. Add new Person\n";
        cout << "2. Display All Persons\n";
        cout << "3. Search by Id\n";
        cout << "4. Search by Name\n";
        cout << "5. Modify Address\n";
        cout << "6. Find Address by Id\n";
        cout << "7. Display All Persons Staying in Given City\n";
        cout << "8. Exit\n";
        cout << "======================================\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); 
        

        switch (choice)
        {
        case 1:
            PersonService::addNewperson();
            break;

        case 2:
            PersonService::displayAll();
            break;

        case 3: {
            int pid;
            cout << "Enter ID to search: ";
            cin >> pid;
            Person* res = PersonService::SearchbyId(pid);
            if (res != nullptr) {
                cout << "\n--- Person Found ---\n";
                res->display();
            } else {
                cout << "Person with ID " << pid << " not found.\n";
            }
            break;
        }

        case 4: {
            char name[20];
            cout << "Enter Name to search: ";
            cin >> name;
            Person* res = PersonService::searchbyName(name);
            if (res != nullptr) {
                cout << "\n--- Person Found ---\n";
                res->display();
            } else {
                cout << "Person with name \"" << name << "\" not found.\n";
            }
            break;
        }

        case 5:
            PersonService::modifyAddress();
            break;

        case 6:
            PersonService::findAddressbyId();
            break;

        case 7:
            PersonService::personinCity();
            break;

        case 8:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Please enter a option between 1 and 8.\n";
            break;
        }

    } while (choice != 8);

    return 0;
}