#ifndef Triangle_H
#define Triangle_H

#include "Shape.h"

class Triangle :public Shape{
    double ht, bs ,s1, s2;
    public:
        Triangle(int id, char* c, double ht, double bs, double s1, double s2);
        double calculateArea() const override;
        double calculatePerimeter() const override;
        void display();
        ~Triangle();

        double getHeight(){
            return ht;
        }

        double getBase(){
            return bs;
        }

        double getSide1(){
            return s1;
        }

        double getSide2(){
            return s2;
        }
};

#endif