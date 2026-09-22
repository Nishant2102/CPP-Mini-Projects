#ifndef PERSONS_H
#define PERSONS_H
#include"Person.h"

#include<iostream>

class PersonService{

    static int objcount;

    public:
    static void addNewperson();
    static void displayAll();
    static Person* SearchbyId(int id);
    static Person* searchbyName(char* name);
    static void modifyAddress();
    static void findAddressbyId();
    static void personinCity();
    static void cleanup();

};




#endif