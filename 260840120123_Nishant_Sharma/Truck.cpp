#include"Truck.h"

#include<iostream>
using namespace std;

inline double extracharge(int exHrs){
    return exHrs * 50;
}

double Truck::calculateCharge(int hours) {

    if(hours<=2)
        return 200;
    else
        return 200 + extracharge(hours - 2);



}

double Truck::calculateCharge(int hours, bool discount){

    double charge = calculateCharge(hours);

    if(discount)
        charge -= 50;

        return charge;
}

void Truck::display(int hours){
    display(hours, false);
}
void Truck::display(int hours, bool discount)
{
    double extra = 0;
    if(hours > 2)
        extra =  extracharge(hours - 2);

    cout<<"For Truck Extra charges are Rs. "<< extra<<endl;

    if(discount){
        cout<<"Total charges after discount are Rs."<< calculateCharge(hours, true)<<endl;
    }
    else{
        cout<<"Total parking charges are Rs."<< calculateCharge(hours,false)<<endl;
    }
}