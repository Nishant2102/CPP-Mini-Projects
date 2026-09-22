#include<iostream>
#include<cstring>
#include"Friend.h"
using namespace std;

// Default Constructor
Friend::Friend(){
    id=0;
    name = new char[1];
    name[0] = '\0';
    email=new char[1];
    email[0] = '\0';
    bdate= new char[1];
    bdate[0] = '\0';
    address= new char[1];
    address[0] = '\0';
}

//Parameterized Constructor
Friend::Friend(int fid, char * fname, char * fhobbies,  char* fmobno, char* femail, char * fbdate, char * faddress){
    id=fid;
    name=new char[strlen(fname)+1];
    strcpy(name, fname);
    email=new char[strlen(femail)+1];
    strcpy(email, femail);
    bdate= new char[strlen(fbdate)+1];
    strcpy(bdate, fbdate);
    address= new char[strlen(faddress)+1];
    strcpy(address, faddress);
}

void Friend:: displaydata(){
        cout<<"-------------------------"<<endl;
        cout<<"Friend id is:"<<this-> id<<endl;
        cout<<"Name: "<<this-> name<<endl;
        cout<<"Birthdate: "<<this-> bdate<<endl;
        cout<<"Hobbies: "<<endl;
        for(int i=0; i<this->hobbycount;i++){
            cout<<hobbies[i]<<", ";
        }
        cout<<"Mobile numbers: "<<endl;
        for(int i=0; i<this->mobcount;i++){
            cout<<mobno[i]<<", ";
        }
        cout<<"Email: "<<this-> email<<endl;
        cout<<"Address: "<<this->address<<endl;
        cout<<"--------------------------"<<endl;
    }


void Friend::setname(char *fname){
    delete[] name;
    name= new char[strlen(fname)+1];
    strcpy(name, fname);
}

void Friend::setemail(char* femail){
    delete[] email;
    email= new char[strlen(femail)+1];
    strcpy(email, femail);
}
void Friend::setbdate(char* fbdate){
    delete[] bdate;
    bdate= new char[strlen(fbdate)+1];
    strcpy(bdate, fbdate);
}
void Friend::setaddress(char* faddress){
    delete[] address;
    address= new char[strlen(faddress)+1];
    strcpy(address, faddress);
}

void Friend::getHobbies(string hobbies[5],int hobbycount){
    for(int i=0; i<hobbycount; i++){
        cout<< hobbies[i]<< endl;
    }
}
void Friend::getMobno(string mobno[5],int mobcount){
    for(int i=0; i<mobcount; i++){
        cout<< mobno[i]<< endl;
    }
}



//Destructor
Friend::~Friend(){
    delete[] name;
    delete[] email;
    delete[] bdate;
    delete[] address;
}