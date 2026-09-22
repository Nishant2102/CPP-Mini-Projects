#include"Vehicle.h"
#include"Car.h"
#include"Truck.h"
#include"ParkingService.h"

#include<iostream>
#include<limits>


using namespace std;

int main(){
    char type;
    int hours;

    cout << "Enter vehicle type (C for Car, T for Truck): "; // Added prompt
    while(true)
    {
        cin>>type;

        if(type =='C' || type == 'c' || type == 'T' || type == 't' )
        {
            break;
        }
        cout<<"Invalid type Try again: ";
    }

    while(true){
        cout << "Enter Parking Hours: ";
        cin>>hours;

        if(cin.fail() || hours <= 0)
        {
            cout<<"Parking hours must be positive. "<<endl;
            cin.clear();

            cin.ignore(numeric_limits<streamsize>::max(),'\n');
        }
        else{
            break;
        }
    }

    Vehicle* vehicle = nullptr;
    if(type == 'C' || type == 'c'){
        vehicle = new Car();
        vehicle -> display(hours);
    }
    else{
        Truck* truck = new Truck();
        string code; 
        cout<<"Enter discount code if available: ";
        cin.ignore();
        getline(cin, code);
        bool discount = validDiscountCode(code);
            
        truck ->display(hours,discount);
        vehicle = truck;
    }
    cout<<"Receipts generated so far: "<< Vehicle::getercount()<<endl;

    delete vehicle;
    return 0;


}