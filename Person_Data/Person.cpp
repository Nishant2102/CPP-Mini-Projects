#include <iostream>
#include "Person.h"
#include <cstring>
using namespace std;

int Person::count = 1;

Person::Person(char *aname, char *street, char *city, char *state, int pin) : addr(street, city, state, pin)
{
    id = generateID();
    if (aname) {
        name = new char[strlen(aname) + 1];
        strcpy(name, aname);
    } else {
        name = nullptr;
    }
}

Person::~Person(){
    if(name) delete[] name;
}

int Person::generateID()
{
    return Person::count++;
}

int Person::getID()
{
    return id;
}

char *Person::getName()
{
    return name;
}

void Person::setName(const char *c)
{
    delete[] name;
    if (c)
    {
        name = new char[strlen(c) + 1];
        strcpy(name, c);
    }
    else
    {
        name = nullptr;
    }
}

void Person::display()
{   cout << "------------------------------------------" << endl;
    cout << "ID: " << getID() << endl;
    cout << "Name: " << (name ? name : "N/A") << endl;
    cout << "Street: " << (addr.getStreet() ? addr.getStreet() : "N/A") << endl;
    cout << "City: " << (addr.getCity() ? addr.getCity() : "N/A") << endl;
    cout << "State: " << (addr.getState() ? addr.getState() : "N/A") << endl;
    cout << "Pincode: " << addr.getPin() << endl;
    cout << "------------------------------------------" << endl;
    
}