#ifndef STUDENTH_H
#define STUDENTH_H

#include<iostream>

#include"Student.h"
using namespace std;

class StudentHelper{
    public: 
    // Print All Data of students
    static void display(studentclass** sarr, int &count ){
        for(int i =0; i<count; i++){
            cout<<"----------------------"<<endl;
            cout<<"Id is: ";
            cout<< sarr[i]-> getsid();
            cout<<"\nName is: ";
            cout<<sarr[i] -> getname();
            cout<<"\nAge is: ";
            cout<< sarr[i] -> getage();
            cout<<"\nMarks are: ";
            sarr[i] -> getm1();
            cout<<" ";
            sarr[i] -> getm2();
            cout<<" ";
            sarr[i] -> getm3();
            cout<<endl;
            cout<<"-----------------------"<<endl;
           
        }

    }
    // Return Student by Giving Id
    static studentclass* searchById(studentclass** sarr, int &count, int id){
        for(int i =0; i<count; i++){
            if(sarr[i]->getsid()==id){
                return sarr[i];
            }
            
        }
        return NULL;
    }

    // Return Student by Giving Name
    static studentclass* searchByName(studentclass** sarr, int &count, char* sname){
    for(int i = 0; i < count; i++){
        // Use strcmp: returns 0 when strings match
        if(strcmp(sarr[i]->getname(), sname) == 0){ 
            return sarr[i];
        }
    }
    return NULL;
    }
    // Calculate and Return GPA of a Student
    static float studentGpa(studentclass** sarr, int &count,int id){
        //gpa=(1/3)*m1+(1/2)*m2+(1/4)*m3
        studentclass* s;
        s = searchById(sarr, count, id);
        float gpa = (s->returnm1()/3)+(s->returnm2()/2)+(s->returnm3()/4);
        return gpa;

    }
};
#endif 