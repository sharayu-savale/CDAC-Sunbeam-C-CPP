#include <iostream>
using namespace std;
int main( ){
    //pointer 
    //pointer:- pointer is variable which stores an address of another
    //variable.
    //dereferencing operation
    int num;
    int *ptr = &num;

    cout<<"enter number";

    cin>> num;

    cout<<"address of num ="<<&num <<endl; //hex
    cout << "ptr=" <<ptr <<endl; //hex

    printf("\n address of num = %u",&num); //100
    
    printf("\n ptr = %u \n",ptr);//100

    cout<< "value at pointer ptr ="<<*ptr<<endl;

    return 0;
}