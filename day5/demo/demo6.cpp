#include<iostream>
using namespace std;


int num1=20; //global var
int main()
{
    int num1=10; //local var
    cout<<"local num1="<<num1<<endl;
    
    cout<<"global num1="<<::num1<<endl; 
}
