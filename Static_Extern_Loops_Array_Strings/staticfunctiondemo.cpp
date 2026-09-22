#include<iostream>
using namespace std;

class MathUtils{
  private: 
     static int factorial(int num){
        int f = 1;
        for(int i =1; i<=num; i++){
                f = f* i;
        }
        return f;
     }
   
  public:
       //this function can be called by using classname::functionname
       //it doesnot receive this pointer
       //static function can use only static members, to use nonstatic member you need to create object and then use it
       static int addition(int n1,int n2){

             return n1+n2;
       } 
       
       static int combination(int n,int r){
         int result;
         result=factorial(n)/(factorial(r)*factorial(n-r));
         return factorial(n)/(factorial(r)*factorial(n-r));
       }

};

int main(){
   int num1=5,num2=1;
   cout<<"answer: "<<MathUtils::addition(num1,num2)<<endl;
   /// todo : call combination function here
   cout<< "Combination of "<< num1<< "and" << num2<< "is: "<< MathUtils::combination(num1,num2)<<endl;
   return 0;
}
