#include <iostream>
using namespace std;
 int sum(int num1,int num2)
 {
    int res = num1 +num2 ;
    return res;

 }

int main( ){
    //function 
    int num1,num2;

    cout<<"enter two numbers";
    cin>> num1 >> num2 ;

    int res = sum(num1,num2);
    
    cout<<"sum of num1 and num2= "<<res;


    
}