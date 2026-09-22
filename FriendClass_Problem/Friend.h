#ifndef FRIEND_H
#define FRIEND_H
#include <iostream>
using namespace std;

class Friend{

    int id ;
    char * name;
    char* email;
    char * bdate;
    char * address;
    


    public:
    string hobbies[5]; 
    string mobno[5]; 
    int hobbycount=0;
    int mobcount=0;
    // Default Constructor
    
    Friend();

    // Parameterized Constructor
    Friend(int fid, char * fname, char * fhobbies,  char* fmobno, char* femail, char * fbdate, char * faddress);

    // Setter Functions
    inline void setid(int fid);
    void setname(char *fname);
    void setemail(char* femail);
    void setbdate(char* fbdate);
    void setaddress(char* faddress);

    void displaydata();

    inline void sethobbies(char *fhobbies, int hobbycount);
    inline void setmobno(char * fmobno, int mobcount);

    // Getter Function
    inline int getid();
    inline char* getname();
    inline char* getemail();
    inline char* getbdate();
    inline char* getaddress();

    void getHobbies(string hobbies[5], int hobbycount);
    void getMobno(string mobno[5], int mobcount);
    inline void getHobbyCount(int &hobbycount);
    inline void getMobCount(int &mobcount);

    ~Friend();
};

void Friend::setid(int fid){
    id=fid;
}

void Friend::sethobbies(char *fhobbies, int hobbycount){
    hobbies[hobbycount]= fhobbies;
}

void Friend::setmobno(char *fmobno, int mobcount){
    mobno[mobcount]= fmobno;
}

int Friend::getid(){
    return id;
}

void Friend::getHobbyCount(int &hobbycount){
    hobbycount= this->hobbycount;
}
void Friend::getMobCount(int &mobcount){
    mobcount= this->mobcount;
}

char* Friend:: getname(){
    return name;
}
char* Friend:: getemail(){
    return email;
}
char* Friend:: getbdate(){
    return bdate;
}
char* Friend:: getaddress(){
    return address;
}

#endif