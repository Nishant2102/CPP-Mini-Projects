#include<iostream>
#include"FriendService.h"
using namespace std;

int main(){
    int MAX = 100;
    Friend * f[MAX];

    int id;

    char name[50];
    char email[50];
    char bdate[20];
    char address[100];
    char hobby[50];
    int hobbycount = 0;
    char mobno[20];
    int mobcount = 0;
    int count = 0;

    Friend * fri;
    char fho[50];
    int fid;
    char fname[50];

    int choice = 0;
    do {
        cout << "\n1. Accept Friend Data\n2. Display All Friends\n3. Search by ID\n4. Search by Name\n5. Display Friends by Hobby\n6. Exit\nChoice: ";
        if (!(cin >> choice)) { 
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                FriendService::addfriend(f, count, MAX, id, name, email, bdate, address, hobby, hobbycount, mobno, mobcount);
                break;
            case 2:
                FriendService::displayfriend(f, count);
                break;
            case 3: 
                cout << "Enter ID to Search: ";
                cin >> fid; 
                fri = FriendService::SearchById(f, count, fid);
                if (fri != NULL) fri->displaydata();
                else cout << "Friend not found!\n";
                break;
            case 4: 
                cout << "Enter Name to Search: ";
                cin.ignore(); 
                cin.getline(fname, 50); 
                fri = FriendService::SearchByName(f, count, fname);
                if (fri != NULL) fri->displaydata();
                else cout << "Friend not found!\n";
                break;
            case 5:
                cout << "Provide Hobby name: ";
                cin.ignore(); 
                cin.getline(fho, 50);
                FriendService::SearchByHobby(f, count, fho);
                break;
            case 6:
                cout << "Thanks For using our code." << endl;
                break;
            default:
                cout << "Invalid Choice" << endl;
        }
    } while (choice != 6);

    for (int i = 0; i < count; i++) {
        delete f[i];
    }
    return 0;
}