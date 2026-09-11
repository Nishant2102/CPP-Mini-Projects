#include <iostream>
#include "Address.h"
#include <cstring>
using namespace std;

Address::Address(char *astreet, char *acity , char *astate, int apin)
{
    if (astreet) {
        street = new char[strlen(astreet) + 1];
        strcpy(street, astreet);
    } else {
        street = nullptr;
    }

    if (acity) {
        city = new char[strlen(acity) + 1];
        strcpy(city, acity);
    } else {
        city = nullptr;
    }

    if (astate) {
        state = new char[strlen(astate) + 1];
        strcpy(state, astate);
    } else {
        state = nullptr;
    }
    pin = apin;
}
Address::~Address()
{
    if (street)
        delete[] street;
    if (city)
        delete[] city;
    if (state)
        delete[] state;
}

// Getter Functions
char *Address::getStreet()
{
    return street;
}

char *Address::getCity()
{
    return city;
}

char *Address::getState()
{
    return state;
}

int Address::getPin()
{
    return pin;
}

// Setter Functions
void Address::setStreet(const char *s)
{
    delete[] street;
    if (s)
    {
        street = new char[strlen(s) + 1];
        strcpy(street, s);
    }
    else
    {
        street = nullptr;
    }
}

void Address::setCity(const char *c)
{
    delete[] city;
    if (c)
    {
        city = new char[strlen(c) + 1];
        strcpy(city, c);
    }
    else
    {
        city = nullptr;
    }
}

void Address::setState(const char *st)
{
    delete[] state;
    if (st)
    {
        state = new char[strlen(st) + 1];
        strcpy(state, st);
    }
    else
    {
        state = nullptr;
    }
}

void Address::setPin(int p)
{
    pin = p;
}
