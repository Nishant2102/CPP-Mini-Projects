#ifndef ADDRESS_H 
#define ADDRESS_H 
#include<iostream> 
class Address
{ 
    char* street; 
    char* city; 
    char* state; 
    int pin; 
    public: 
    
    Address(char* street=nullptr, char* city=nullptr, char* state=nullptr, int pin=0); 
    ~Address(); 
    char* getStreet(); 
    char* getCity(); 
    char* getState(); 
    int getPin(); 
    void setStreet(const char *s); 
    void setCity(const char *c); 
    void setState(const char *st); 
    void setPin(int p); 

    
};

#endif