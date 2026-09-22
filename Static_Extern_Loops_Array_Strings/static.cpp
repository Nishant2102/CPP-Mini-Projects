#include<iostream>
using namespace std;

void func(void);
 
int main()
	{
	func();
	func();
	func();
	func();
	return 0;
}
// Function definition
void func( void )
	{	
		static int count = 0; // local static variable
		int i=0;
		i++;
		count++;
		cout << "i is " << i ;
		cout << " and count is " << count << endl;
       	}

