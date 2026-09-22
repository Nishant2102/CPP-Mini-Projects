#include<iostream>
#include"Student.h"
using namespace std;

int main(){
    studentclass *s[5];
    char name1[20];
    int age, m1, m2, m3,sid;
    for(int i=0; i<5; i++){
        cout << "\n--- Enter details for Student " << i + 1 << " ---" << endl;
        cout<< "Enter Name"<<endl;
        cin>> name1;
        cout<< "Enter SID"<<endl;
        cin>> sid;
        cout<< "Enter Age"<<endl;
        cin>> age;
        cout << "Enter m1, m2, m3: ";
        cin >> m1 >> m2 >> m3;
        s[i] = new studentclass(age, sid, name1, m1, m2, m3);
    }
    
    for (int i = 0; i < 5; i++) {
        s[i]->displaydata();
        s[i]->avgMarks();
        delete s[i]; 
    }
    int avg1=0, avg2=0, avg3=0;
    for(int i=0; i<5; i++){
        avg1+=s[i]->returnm1();
        avg2+=s[i]->returnm2();
        avg3+=s[i]->returnm3();
    }
    cout<<"Average Marks in Subject 1 2 3: "<< avg1<<avg2<<avg3<<endl;
    return 0;


}

