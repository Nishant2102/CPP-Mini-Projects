#include"Vehicle.h"

int Vehicle::rcount = 0;

Vehicle::Vehicle()
{
    rcount++;
}

Vehicle::~Vehicle(){

}
int Vehicle::getercount(){
    return rcount;
}