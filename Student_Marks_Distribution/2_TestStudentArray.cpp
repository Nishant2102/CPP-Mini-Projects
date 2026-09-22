#include<iostream>
#include"Student.h"
#include"StudentHelper.h"
using namespace std;

int main(){
    int count = 2;
    studentclass *s[count];
    char name1[20];
    int age, m1, m2, m3,sid,choice;
    for(int i=0; i<count; i++){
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
    int id;
    char name[20];
    studentclass *p;
   do{
        cout<<"Enter choice 1. Display All Student \n 2. Search by id \n 3.  Search by name	\n 4. calculate GPA of a student \n 5. Exit"<<endl;
        cin>> choice;
    switch(choice) {
        case 1: 
            StudentHelper::display(s,count);
            break;
        case 2:
            cout<<"Enter Id for search: "<<endl;
            cin>>id;
            p = StudentHelper::searchById(s,count,id);
            p->studentclass:: displaydata();
            break;
        case 3:
            cout<<"Enter Name for search: "<<endl;
            cin>>name;
            p = StudentHelper::searchByName(s,count,name);
            p->studentclass:: displaydata();
            break;
        case 4:
            cout<<"Enter Id to get GPA: "<<endl;
            cin>>id;
            cout<< "GPA is: "<< StudentHelper::studentGpa(s,count,id);
            break;
        case 5:
            cout<<"Thanks for using our code"<<endl;
            break;
        default:
            cout<<"Invalid choice"<<endl;
            break;
   }
}while(choice!=5);
    return 0;


}

