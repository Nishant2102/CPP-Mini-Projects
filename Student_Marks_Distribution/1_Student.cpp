#include<iostream>
#include"Student.h"
using namespace std;

    // Default Constructor
    studentclass::studentclass(){
        cout<<"This is default constructor"<<endl;
        name = new char[1];
        name[0] = '\0';
        age = 0;
        sid=0;
        m1=0;
        m2=0;
        m3=0;
    };

      //Paramaterized Constructor
    studentclass::studentclass(int age, int sid, char *sname, int m1, int m2, int m3){
        cout<<"This is parameterized constructor"<< endl;

       this->sid=sid;
        
        this->name = new char[strlen(sname) + 1];
        strcpy(this->name, sname);

        this-> age = age;
        
        this -> m1 = m1;
        this -> m2 = m2;
        this -> m3 = m3;


    };
    // Set Name Function
    void studentclass::setname(char *sname){
        if(name) delete[] name;
        name=new char[strlen(sname)+1];
        strcpy(this->name,sname);
    }

     //Display Data of students
    void studentclass:: displaydata(){
        cout<<"-------------------------"<<endl;
        cout<<"Student id is:"<<this-> sid<<endl;
        cout<<"Name: "<<this-> name<<endl;
        cout<<"Age: "<<this-> age<<endl;
        cout<<"Marks: "<<this->m1<< this->m2<< this-> m3<<endl;
        cout<<"--------------------------"<<endl;
    }
    // Method for Calcultating avergae marks
    void studentclass::avgMarks(){
        int avg = this->m1 + this->m2 + this->m3;
        cout<< "Average Marks: "<< avg/3 <<" "<< endl;
    }
    // Destructor
    studentclass::~studentclass(){
        cout << "This is Destructor."<< endl;
        delete[] this->name;
    };
