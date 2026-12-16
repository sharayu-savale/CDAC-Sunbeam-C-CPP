#include <iostream>
using namespace std;
int main( ){
int num;
    int *ptr = &num;

    cout<<"enter number";
    cin>> num;

    
    //pointer arithmetic
//perform  only add and sub

    printf("\n ptr = %u",ptr);
    printf("\n ptr + 1 = %u",ptr+1);
    printf("\n ptr - 1 = %u",ptr-1);
 

    return 0;
}