#include"Car.h"
#include<iostream>

using namespace std;

inline double extracharge(int exHrs){
    return exHrs * 30;
}

double Car::calculateCharge(int hours){
    if(hours <= 3) 
        return 100;
    else
        return 100 + extracharge(hours -3);
}

void Car::display(int hours){
    double extra = 0;
    
    if(hours > 3)
    extra = extracharge(hours -3);

    cout<<"Vehicle type = Car" << endl;
    cout<< "Extra charge = Rs. "<< extra<<endl;
    cout<< "Total Parking charge is = Rs."<<calculateCharge(hours)<<endl;
}