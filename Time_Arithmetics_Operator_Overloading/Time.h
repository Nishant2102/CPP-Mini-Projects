#ifndef TIME_H
#define TIME_H

#include<iostream>
using namespace std;

class Time{
    int hour;
    int minutes;

    public:
        Time();
        Time(int h, int m);
        Time(const Time &t);
        ~Time();
        int getHour();
        int getMinutes();
        void setHour(int h);
        void setMinutes(int m);

        friend istream& operator>>(istream &in, Time &t);
        friend ostream& operator<<(ostream &out, Time &t);

        Time operator+(const Time& t1);
        Time operator-(const Time& t1);
        Time& operator=(const Time &t1);
        Time operator++(int);
        Time& operator++();
        Time operator--(int);
        Time& operator--();

};


#endif