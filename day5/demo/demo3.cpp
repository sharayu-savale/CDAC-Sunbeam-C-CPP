#include<iostream>
using namespace std;

int main()
{
    int num1=10;
    int & refNum1 = num1;

    cout<<"num1="<<num1<<endl;
    cout<<"refNum1="<<refNum1<<endl;

    refNum1 =20;

    cout<<"num1="<<num1<<endl;
    cout<<"refNum1="<<refNum1<<endl;

}