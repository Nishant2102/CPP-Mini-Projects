#include "Triangle.h"
#include <iostream>

using namespace std;
Triangle::Triangle(int id, char*c , double h, double base, double sd1, double sd2): Shape(c, id), ht(h), bs(base), s1(sd1), s2(sd2){
    cout << "In Triangle constructor...." << endl;
    

}
double Triangle::calculateArea() const {
    cout << "in rect. calculate area" << endl;
  return 0.5 *this->ht * this->bs;
}
double Triangle::calculatePerimeter() const  {
  return (this->s1 + this-> s2 + this->bs);
}

void Triangle::display(){
  Shape::display();
  cout << "Height : " << ht 
       << "base : " << bs << endl
       << "Side 1 : " << s1 << endl
       << "Side 2 : " << s2 << endl;
  cout << "------------------" << endl;
}

Triangle::~Triangle(){
    cout << "in Triangle destructor...." << endl;
}