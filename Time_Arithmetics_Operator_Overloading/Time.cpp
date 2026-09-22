#include<iostream>
#include "Time.h"
using namespace std;



Time::Time(){
    hour=0;
    minutes=0;
}

Time::Time(int h, int m){
    hour=h;
    minutes=m;
}

Time::~Time(){
    
}

Time::Time(const Time &t){
    this->hour=t.hour;
    this->minutes=t.minutes;
}

int Time::getHour(){
    return hour;
}
int Time::getMinutes(){
    return minutes;
}
void Time::setHour(int h){
    hour=h;
}
void Time::setMinutes(int m){
    minutes=m;
}


ostream& operator<<(ostream &out, Time &t){
    out<< t.getHour() << "hours " << t.getMinutes() << "minutes";
    return out;
}
istream& operator>>(istream &in, Time &t){
    
    int hour, minutes;
    cout<< "Enter hour and minutes: ";
    in>> hour >> minutes;
    t.setHour(hour);
    t.setMinutes(minutes);
    return in;
}

Time Time::operator+(const Time& t1){
    Time temp;
    temp.hour=(temp.hour+t1.hour);
    temp.minutes=(temp.minutes+ t1.minutes);
    if(temp.minutes>60){
        temp.hour=(temp.hour+(temp.minutes)/60);
        temp.minutes=(temp.minutes%60);
    }    
    return temp;
}

Time Time:: operator-(const Time& t1){
    int m1= (this->hour*60)+this->minutes;
    int m2=(t1.hour*60)+t1.minutes;
    int diff=m1-m2;
    if(diff<0){
        diff=0;
    }
    Time temp;
    temp.hour=diff/60;
    temp.minutes=diff%60; 
    return temp;
}

Time& Time::operator=(const Time &t1){
    if(this==&t1) return *this;
    this->hour=(t1.hour);
    this->minutes=(t1.minutes);
    return *this;
}

Time Time::operator++(int){
    Time temp;
    temp=*this;
    if(minutes==59) {
        hour++;
        minutes=0;
    }
    else minutes++;
    return temp;
}

Time& Time::operator++(){
    if(minutes==59) {
        ++hour;
        minutes=0;
    }
    else ++minutes;
    return *this;
}

Time Time::operator--(int){
    Time temp;
    temp=*this;
    if(minutes==0) {
        hour--;
        minutes=59;
    }
    else minutes--;
    return temp;
}

Time& Time::operator--(){
    if(minutes==0) {
        --hour;
        minutes=59;
    }
    else --minutes;
    return *this;
}