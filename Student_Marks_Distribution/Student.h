#ifndef STUDENT_H
#define STUDENT_H

#include<iostream>
#include<cstring>
using namespace std;

class studentclass
{
private:
    char *name;
    int sid, age,m1,m2,m3;
public:
    // Default Constructor
    studentclass();

    //Paramaterized Constructor
    studentclass(int age, int sid, char *name, int m1, int m2, int m3);

    // Setter Functions
    void setname(char *name);
    inline void setsid(int sid);
    inline void setage(int age);
    inline void setm1(int m1);
    inline void setm2(int m2);
    inline void setm3(int m3);

    // Getter Functions print values
    inline char * getname();
    inline int getsid();
    inline int getage();
    inline void getm1();
    inline void getm2();
    inline void getm3();

    // Getter Functions return values
    inline int returnm1();
    inline int returnm2();
    inline int returnm3();

    //Display Data of students
    void displaydata();

    // Method for Calcultating avergae marks
    void avgMarks();

    // Destructor
    ~studentclass();

};

//Defining Inline Functions
void studentclass::setsid(int sid){
    this->sid=sid;
}
void studentclass::setage(int age){
    this->age =age;
}
void studentclass::setm1(int m1){
    this->m1 =m1;
}
void studentclass::setm2(int m2){
    this->m2 =m2;
}
void studentclass::setm3(int m3){
    this->m3 =m3;
}
char * studentclass::getname(){
    return this-> name;
    
}
int studentclass::getsid(){
    return this-> sid;
}
int studentclass::getage(){
    return this->age;
}
void studentclass::getm1(){
    cout<<this->m1<<endl;
}
void studentclass::getm2(){
    cout<<this->m2<<endl;
}
void studentclass::getm3(){
    cout<<this->m3<<endl;
}
int studentclass::returnm1(){
    return this->m1;
}
int studentclass::returnm2(){
    return this->m2;
}
int studentclass::returnm3(){
    return this->m3;
}

#endif