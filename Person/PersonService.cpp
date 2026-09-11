#include "PersonService.h"
#include "Person.h"
#include "Address.h"
#include <iostream>
#include <cstring>

using namespace std;

int PersonService::objcount = 0;

Person *p[100];

void PersonService::addNewperson()
{

    if (objcount >= 100) {
        cout << "Storage full! Cannot add more records.\n";
        return;
    }
    char aname[50];
    char street[50];
    char city[50];
    char state[50];
    int pin;

    cin.ignore();

    cout << "Enter Name: ";
    cin.getline(aname, 50);

    cout << "Enter Street: ";
    cin.getline(street, 50);

    cout << "Enter City: ";
    cin.getline(city, 50);

    cout << "Enter State: ";
    cin.getline(state, 50);

    cout << "Enter PinCode: ";
    cin >> pin;
    
    p[PersonService::objcount++] = new Person(aname, street, city, state, pin);
    cout << "Person added successfully!\n";
}

void PersonService::displayAll()
{
    if (objcount == 0) {
        cout << "No records available.\n";
        return;
    }
    for (int i = 0; i < objcount; i++)
    {
        p[i]->display();
    }
}

Person *PersonService::SearchbyId(int pid)
{
    for (int i = 0; i < objcount; i++)
    {
        if (p[i]->getID() == pid)
            return p[i];
    }
    return nullptr;
}

Person *PersonService::searchbyName(char *aname)
{
    for (int i = 0; i < objcount; i++)
    {
        if (p[i]->getName() && strcmp(p[i]->getName(), aname) == 0)
            return p[i];
    }
    return nullptr;
}



void PersonService::modifyAddress()
{
    int aid;
    cout << "Enter ID: ";
    cin >> aid;

    Person *temp = SearchbyId(aid);
    if (temp == nullptr) {
        cout << "Person with ID " << aid << " not found!\n";
        return;
    }

    char street[50], city[50], state[50];
    int pin;

    cin.ignore();
    cout << "Enter Street: ";
    cin.getline(street, 50);
    temp->getAddr().setStreet(street);

    cout << "Enter City: ";
    cin.getline(city, 50);
    temp->getAddr().setCity(city);

    cout << "Enter State: ";
    cin.getline(state, 50);
    temp->getAddr().setState(state);

    cout << "Enter PinCode: ";
    cin >> pin;
    temp->getAddr().setPin(pin);

    cout << "Address modified successfully!\n";
}

void PersonService::findAddressbyId()
{
    int aid;
    cout << "Enter ID: ";
    cin >> aid;
    Person *temp = SearchbyId(aid);

    if (temp == nullptr)
    {
        cout << "Person with ID " << aid << " not found." << endl;
        return;
    }

    cout << "Street: " << temp->getAddr().getStreet() << endl;
    cout << "City: " << temp->getAddr().getCity() << endl;
    cout << "State: " << temp->getAddr().getState() << endl;
    cout << "Pin: " << temp->getAddr().getPin() << endl;
}

void PersonService::personinCity()
{
    char city[50];
    int count = 0;

    cin.ignore();
    cout << "Enter City: ";
    cin.getline(city, 50);

    for (int i = 0; i < objcount; i++) {
        if (p[i]->getAddr().getCity() && strcmp(p[i]->getAddr().getCity(), city) == 0) {
            p[i]->display();
            count++;
        }
    }

    cout << "Total people residing in " << city << ": " << count << endl;
}


void PersonService::cleanup()
{
    for (int i = 0; i < objcount; i++)
    {
        delete p[i];
    }
    objcount = 0;
}