#ifndef BOOKING_H
#define BOOKING_H

#include<iostream>
#include<cstring>
using namespace std;

class Booking {
    int bookingid;
    char* source;
    char* destination;
    int distance;
    double fare;
    static int count;
    int generateId();
    int vehicle;
    int pcharges;

public:
    Booking();
    Booking(const char* src, const char* dest, int dist, double fa = 30);
    Booking(const Booking &ob); // Copy Constructor
    ~Booking();

    void setsource(const char* src);
    void setdestination(const char* dest);
    void setdistance(int dist);
    void setfare(double fa);

    char* getsource() const;
    char* getdestination() const;
    int getdistance() const;
    double getfare() const;

    double calculateFare();
    double calculateFare(int vehicle);
    double calculateFare(int vehicle, int passengers);
    double calculateFare(bool premium);

    friend ostream& operator<<(ostream &out, Booking &obj);
    friend istream& operator>>(istream &in, Booking &obj);
};

int Booking::count = 0;

int Booking::generateId() {
    return ++count;
}

// Default Constructor
Booking::Booking() {
    bookingid = generateId();
    source = new char[1];
    strcpy(source, "");
    destination = new char[1];
    strcpy(destination, "");
    distance = 0;
    fare = 0;
    pcharges = 4000;
}

// Parameterized Constructor
Booking::Booking(const char* src, const char* dest, int dist, double fa) {
    bookingid = generateId();

    source = new char[strlen(src) + 1];
    strcpy(source, src);

    destination = new char[strlen(dest) + 1];
    strcpy(destination, dest);

    distance = dist;
    fare = fa;
    pcharges = 4000;
}

// Copy Constructor
Booking::Booking(const Booking &ob) {
    bookingid = ob.bookingid;
    distance = ob.distance;
    fare = ob.fare;
    pcharges = ob.pcharges;

    source = new char[strlen(ob.source) + 1];
    strcpy(source, ob.source);

    destination = new char[strlen(ob.destination) + 1];
    strcpy(destination, ob.destination);
}

// Destructor
Booking::~Booking() {
    if (source) delete[] source;
    if (destination) delete[] destination;
}

// Getters
char* Booking::getdestination() const { return destination; }
char* Booking::getsource() const { return source; }
int Booking::getdistance() const { return distance; }
double Booking::getfare() const { return fare; }

// Setters (with proper memory cleanup)
void Booking::setsource(const char *src) {
    delete[] source;
    source = new char[strlen(src) + 1];
    strcpy(source, src);
}

void Booking::setdestination(const char *dest) {
    delete[] destination;
    destination = new char[strlen(dest) + 1];
    strcpy(destination, dest);
}

void Booking::setdistance(int dist) {
    distance = dist;
}

void Booking::setfare(double fa) {
    fare = fa;
}

// Overloaded Fare Calculations
double Booking::calculateFare() {
    if (fare == 0) fare = 30; // Default base fare per km
    return fare * distance;
}

double Booking::calculateFare(int vehicleChoice) {
    double rate = 30;
    if (vehicleChoice == 1) rate = 30;       // Car
    else if (vehicleChoice == 2) rate = 45;  // SUV
    else if (vehicleChoice == 3) rate = 60;  // Luxury Car
    else if (vehicleChoice == 4) rate = 75;  // Flight
    else cout << "Vehicle not available, applying standard rate." << endl;

    return rate * distance;
}

double Booking::calculateFare(int vehicleChoice, int passengers) {
    return calculateFare(vehicleChoice) * passengers;
}

double Booking::calculateFare(bool premium) {
    double baseTotal = calculateFare();
    if (premium) return baseTotal + pcharges;
    return baseTotal;
}

#endif