#ifndef PERSON_H
#define PERSON_H
#include <iostream>
#include "Address.h"

class Person
{
    int id;
    char *name;
    Address addr;
    static int count;

public:
    Person(char *aname = nullptr, char *street=nullptr, char *city=nullptr, char *state=nullptr, int pin=0);
    ~Person();
    char *getName();
    void setName(const char *c);
    void display();
    int getID();
    int generateID();
    Address& getAddr(){
        return addr;
    }
};

#endif