// Basic IO using cin and cout

#include <iostream>
using namespace std;
int main()
{
cout<<"Hello world"<<endl;
cout<<"Hello"<<" World!"<<endl;
cout<<"Hello"<<" World!\n";
cout<<"Hello\nOut\nthere\n";

int num1;
int num2;
double num3;

cout<<"Enter first integer: ";
cin>> num1;
cout<<"Enter second integer: ";
cin>> num2;
cout<<"You entered "<<num1<<" and "<<num2<<endl;

cout<<"Enter 2 integers seperated with a space: ";
cin>>num1>>num2;
cout<<"You entered "<<num1<<" and "<<num2<<endl;

cout<<"Enter a double: ";
cin>>num3;
cout<<"You entered: "<<num3<<endl;

cout<<"Enetr an integer: ";
cin>>num1;
cout<<"Enetr a double: ";
cin>>num3;
cout<<"The integer is: "<<num1<<endl;
cout<<"The double is: "<<num3<<endl;
// If you enter only 10.5 in the above case then you will get output as 10 for integer and 0.5 for double.

return 0;
}