#ifndef PARKINGSERVICE_H
#define PARKINGSERVICE_H
#include"Vehicle.h"
#include<cstring>
using namespace std;


class ParkingService{
    
    public:
    void processvehicle(char type);

};

template <typename T>
bool validDiscountCode(T code){
        return false;
}

inline bool validDiscountCode(const string& code) {
    return code == "TRUCK50";
}

#endif