#include <iostream>
using namespace std;
int main( ){
    int num;
    int *ptr = &num;

    cout<<"enter number";
    cin>> num;

    cout<<"value at ptr =" <<*ptr <<endl;
    
   *ptr = 20;
    cout <<"num="<<num<<endl;

    return 0;
}