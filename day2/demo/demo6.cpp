#include <iostream>
using namespace std;
 void sumpro(int *n1,int *n2,int *s,int *p)
{
    *s = *n1 + *n2;
    *p = *n1 * *n2;
    

}
int main( ){
    //write a function which will calculate the addition mul of 2 arguments passed to it....

     int num1,num2,sum,pro;

    cout<<"enter two numbers";
    cin>> num1 >> num2 ;

    sumpro(&num1,&num2,&sum,&pro);
    
    cout<<"sum="<<sum << endl;
    cout<<"pro="<<pro << endl;


    return 0;
}