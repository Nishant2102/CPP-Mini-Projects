#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>

using namespace std;


class Vehicle{
    protected:

    static int rcount;

    public:

    Vehicle();
    virtual double calculateCharge(int hours) = 0;
    virtual void display(int hours) = 0;
    virtual ~ Vehicle() ;

    static int getercount();

};

#endif