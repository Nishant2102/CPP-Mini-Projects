#ifndef FRIENDS_H
#define FRIENDS_H

#include "Friend.h"
#include <iostream>
#include <cstring>
using namespace std;

class FriendService{
public:
    static bool addfriend(Friend** farr, int &count, int MAX, int id, char* name, char* email, char* bdate, char* address, char* hobby, int hobbycount, char* mobno, int mobcount){
        if(count >= MAX){
            return false;
        }

        cout << "Enter ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Name: ";
        cin.getline(name, 50);

        cout << "Enter Email: ";
        cin.getline(email, 50);

        cout << "Enter Birth Date: ";
        cin.getline(bdate, 20);

        cout << "Enter Address: ";
        cin.getline(address, 100);
        
        farr[count] = new Friend(id, name, hobby, mobno, email, bdate, address);

        int hchoice = 0;
        char tempHobby[50];
        do {
            cout << "Press 1 to add a hobby (Max 5), or 0 to skip: ";
            cin >> hchoice;
            cin.ignore();
            if (hchoice == 1) {
                cout << "Enter Hobby: ";
                cin.getline(tempHobby, 50);
                farr[count]->sethobbies(tempHobby, farr[count]->hobbycount);
                farr[count]->hobbycount++;
            }
        } while (farr[count]->hobbycount < 5 && hchoice != 0);

        int mchoice = 0;
        char tempMob[20];
        do {
            cout << "Press 1 to add a mobile number (Max 5), or 0 to skip: ";
            cin >> mchoice;
            cin.ignore();
            if (mchoice == 1) {
                cout << "Enter Mobile Number: ";
                cin.getline(tempMob, 20);
                farr[count]->setmobno(tempMob, farr[count]->mobcount);
                farr[count]->mobcount++;
            }
        } while (farr[count]->mobcount < 5 && mchoice != 0);

        count++;
        return true;
    }

    static void displayfriend(Friend** farr, int count){
        if (count == 0) {
            cout << "No friends to display." << endl;
            return;
        }
        for(int i = 0; i < count; i++){
            farr[i]->displaydata();
        }
    }

    static Friend* SearchById(Friend ** farr, int count, int id){
        for(int i = 0; i < count; i++){
            if(farr[i]->getid() == id) return farr[i];
        }
        return NULL;
    }

    static Friend* SearchByName(Friend ** farr, int count, char* fname){
        for(int i = 0; i < count; i++){
            if(strcmp(farr[i]->getname(), fname) == 0) return farr[i];
        }
        return NULL;
    }

    static void SearchByHobby(Friend** farr, int count, char * fhobby){
        bool found = false;
        for(int i = 0; i < count; i++){
            for(int j = 0; j < farr[i]->hobbycount; j++){
                if(farr[i]->hobbies[j] == fhobby) {
                    farr[i]->displaydata();
                    found = true;
                    break;
                }
            }
        }
        if(!found) {
            cout << "No friends found with hobby: " << fhobby << endl;
        }
    }
};

#endif