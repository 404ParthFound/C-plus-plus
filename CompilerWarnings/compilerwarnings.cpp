#include <iostream>
using namespace std;

int main()
{
    int favorite_number;
    cout<<favorite_number<<endl;
  
//compiler warning will be generated that:- 'favorite_number' is used uninitialized in this function.But executable or object file will be generated.

//Program 2

    int favorite_number1;
    favorite_number1 = 10;
    cout<<"Hello mac"<<endl;
    return 0;
}
//Compiler warning will be generated that :- varaible 'favorie_number' set but not used.But executable or object file will be generated.