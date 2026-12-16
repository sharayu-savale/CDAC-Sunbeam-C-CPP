#include <iostream>
using namespace std;
int main( ){
int num;
    int *ptr = &num;

    cout<<"enter number";
    cin>> num;

    
    //double pointer 
    //dataType ** pointerName= &pointer;

    int ** dptr=&ptr; //// double pointer 

    printf("\n dptr = %u",dptr);
    printf("\n  value at dptr = %u",*dptr);
    printf("\n  value at value at dptr = %u",**dptr);

    return 0;
}