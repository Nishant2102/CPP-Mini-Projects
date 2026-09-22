#include <iostream>
#include "Time.h"
using namespace std;

int main(){
    // Default constructor
    Time t1;
    // parameterized Constructor
    Time t2(1,23);
    
    //Chained Assignment operation
    Time t3,t6;
    t3=t2;
    t6=t3;
    
    // Copy Constructor
    Time t4(t2);

    // >> Overloaded operator
    cin>>t1;



    
    // << Overloaded operator
    cout<<"t1: "<<t1<<endl;
    cout<<"t2: "<<t2<<endl;
    cout<<"t3: "<<t3<<endl;
    cout<<"t4: "<<t4<<endl;

    // Subtraction Overloaded Operator
    // Time t5;
    Time t5=(t1-t2);
    cout<<"t5: "<<t5<<endl;
    
    // postfix Increment
    t3=t1++;
    cout<<"Postfix Increment t1 and before increment t1: "<<t1<<t3<<endl;

    // prefix Increment
    cout<<"Prefix Increment t1: "<<++t1<<endl;

    // prefix Decrement
    cout<<"Prefix Decrement t2: "<<--t2<<endl;

    // postfix Decrement
    t3=t1--;
    cout<<"Postfix Decrement t1: "<<t1<<" and before Decrement t1: "<<t3<<endl;


}