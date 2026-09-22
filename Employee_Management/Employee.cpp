#include<iostream>
#include<cstring>
#include <iomanip>
using namespace std;

class Employee{
    int empid;
    char *name;
    double basic_salary;
    static int count;
    int generateId();

    public:
    
    // Default Constructor
    Employee();
    // Parameterized Constructor
    Employee(char *name, double basic_salary);
    // Destructor
    ~Employee();
    //Calculate Salary functions
    inline double calculateSalary();
    inline double calculateSalary(double bonus);
    inline double calculateSalary(double bonus, double overamt);
    inline double calculateSalary(double hrate, int  hours);

    // Friend Function Declaration
    friend ostream& operator<<(ostream &out, Employee &em);
    friend istream& operator>>(istream &in, Employee &em);
};

int Employee::count = 0;

int Employee::generateId(){
    count++;
    return count;
}

Employee::Employee(){
    empid=generateId();
    name=new char[1];
    name="\0";
    basic_salary=0;
}

Employee::Employee(char*ename, double ebasic_salary){
    empid=generateId();
    name=new char[strlen(ename)+1];
    strcpy(name,ename);
    basic_salary=ebasic_salary;
}

Employee::~Employee(){
    if(name) delete[] name;
}

ostream& operator<<(ostream &out, Employee &em){
    out<< "Employee ID: "<<em.empid << "\n" << "Employee Name: "<< em.name << "\n"<< "Employee Salary: "<< em.basic_salary << endl;
    return out; 
} 

istream& operator>>(istream &in, Employee &em){
    cout<< "Enter Employee Name and Basic Salary of him/her: ";
    in>> em.name >> em.basic_salary;
    return in;
}

double Employee::calculateSalary(){
    return basic_salary;
}
double Employee:: calculateSalary(double bonus){
    return basic_salary+(0.8*bonus);
}
double Employee::calculateSalary(double bonus, double overamt){
    return basic_salary+(0.8*bonus)+overamt;
}
double Employee:: calculateSalary(double hrate, int hours){
    return hours*hrate;
}

int main(){
    char name[20];
    double bsalary=0;

    cout << fixed << setprecision(2);
    Employee emp(name,bsalary);
    cin>>emp;
    cout<<emp;
    double ebonus;
    double overam;
    double hrate;
    double hours;
    cout<< "Basic Salary is: " <<emp.calculateSalary()<< endl;
    cout<<"For Salary with bonus, enter bonus: ";
    cin>>ebonus;
    cout<< "Basic Salary with Bonus is: " <<emp.calculateSalary(ebonus)<< endl;
    cout<<"For Salary with bonus, enter bonus and overtime amount: ";
    cin>>ebonus>>overam;
    cout<< "Salary is: " <<emp.calculateSalary(ebonus, overam)<< endl;
    cout<<"For Total Salary on hourly basis, enter salary per hour(hourly rate) and hours: ";
    cin>>hrate>>hours;
    cout<< "Salary is: " <<emp.calculateSalary(hrate, hours)<< endl;
}

