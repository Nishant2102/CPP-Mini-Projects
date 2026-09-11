#ifndef TRUCK_H
#define TRUCK_H
#include"Vehicle.h"



class Truck: public Vehicle{

    public:

    double calculateCharge(int hours) override;
    double calculateCharge(int hours, bool discount);

    void display(int hours) override;
    void display(int hours, bool discount);

};






#endif