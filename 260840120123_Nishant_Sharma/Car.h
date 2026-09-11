#ifndef CAR_H
#define CAR_H

#include"Vehicle.h"

class Car : public Vehicle{
    public:

        double calculateCharge(int hours)  override;
        void display(int hours) override;


};

#endif