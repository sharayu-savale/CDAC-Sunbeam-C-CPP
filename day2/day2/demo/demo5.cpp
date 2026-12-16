#include <iostream>
using namespace std;
int sumpro(int num1,int num2)
{
    int sum = num1 +num2;
    int pro = num1 *num2;
    return sum,pro;

}
int main( ){
    //write a function which will calculate the addition mul of 2 arguments passed to it....

     int num1,num2;

    cout<<"enter two numbers";
    cin>> num1 >> num2 ;

    int res = sumpro(num1,num2);
    cout<<"sumpro="<<res;

    return 0;
}