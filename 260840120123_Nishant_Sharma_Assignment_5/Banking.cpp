#include "Banking.h"
#include <iostream>
#include <cstring>
using namespace std;

Banking::Banking() : id(0), fname(nullptr), lname(nullptr), mobile(nullptr), email(nullptr), pin(0), balance(0.0), interest(0.0), minBalance(0.0) {}

Banking::Banking(int bid, const char* fnm, const char* lnm, const char* mob, const char* eml, int pint) 
    : id(bid), pin(pint), balance(0.0), interest(0.0), minBalance(0.0) {
    fname = fnm ? strcpy(new char[strlen(fnm) + 1], fnm) : nullptr;
    lname = lnm ? strcpy(new char[strlen(lnm) + 1], lnm) : nullptr;
    mobile = mob ? strcpy(new char[strlen(mob) + 1], mob) : nullptr;
    email = eml ? strcpy(new char[strlen(eml) + 1], eml) : nullptr;
}

Banking::~Banking() {
    delete[] fname;
    delete[] lname;
    delete[] mobile;
    delete[] email;
}

int Banking::getAccountID() const { return id; }
const char* Banking::getFirstName() const { return fname; }
const char* Banking::getLastName() const { return lname; }
const char* Banking::getMobile() const { return mobile; }
const char* Banking::getEmail() const { return email; }
int Banking::getPIN() const { return pin; }
double Banking::getBal() const { return balance; }

void Banking::setAccountID(int bid) { id = bid; }
void Banking::setFirstName(const char* fnm) {
    delete[] fname;
    fname = fnm ? strcpy(new char[strlen(fnm) + 1], fnm) : nullptr;
}
void Banking::setLastName(const char* lnm) {
    delete[] lname;
    lname = lnm ? strcpy(new char[strlen(lnm) + 1], lnm) : nullptr;
}
void Banking::setMobile(const char* mob) {
    delete[] mobile;
    mobile = mob ? strcpy(new char[strlen(mob) + 1], mob) : nullptr;
}
void Banking::setEmail(const char* eml) {
    delete[] email;
    email = eml ? strcpy(new char[strlen(eml) + 1], eml) : nullptr;
}
void Banking::setPIN(int pint) { pin = pint; }
void Banking::setBal(double Bal) { balance = Bal; }

void Banking::display() const {
    cout << "Account ID: " << id << endl;
    cout << "Name: " << (fname ? fname : "") << " " << (lname ? lname : "") << endl;
    cout << "Mobile: " << (mobile ? mobile : "") << endl;
    cout << "Email: " << (email ? email : "") << endl;
    cout << "Balance: $" << balance << endl;
}

bool Banking::deposit() { return false; }
bool Banking::withdraw() { return false; }
bool Banking::changePin() { return false; }