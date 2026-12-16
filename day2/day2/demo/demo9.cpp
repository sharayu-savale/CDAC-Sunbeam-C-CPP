#include <iostream>
using namespace std;
int main( ){
 int num1,num2;
    int *ptr1 = &num1;
     int *ptr2 = &num2;

    // perforn only substraction
    

    cout<<"enter two numbers";
    cin>> num1 >> num2 ;

    //pointer arithmetic
    int res = ptr1 -ptr2;
 // (ptr1 -ptr2)/scale factor of ptr1
     printf("\n ptr = %u",ptr1);
      printf("\n ptr = %u",ptr2);
    cout<<"res ="<<res<<endl;

       return 0;
}