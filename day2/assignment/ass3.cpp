#include <iostream>
using namespace std;

int calculate(int a,int b,char ch,int *result)
{
    if(ch=='+')
    {
        *result = a+b;
    }
    else if(ch=='-')
    {
        *result = a-b;
    }
    else if(ch=='*')
    {
        *result = a*b;
    }
    else if(ch=='/')
    {

        if(b==0)
        {
            return 0;
        }

         *result = a/b;
    }     

    else
    {
    return -1;
    }

    return 1;
    
    
}

int main(){
    int a,b,result;
    char ch;

    cout<<"Enter first number: ";
    cin>> a ;

    cout<<"Enter second numbers: ";
    cin>> b;

    cout<<"enter operator(+,-,*,/): ";
    cin >>ch;

    int status = calculate(a , b, ch, &result);

    if(status == 1)
    {
        cout<<"result: "<<result;
    }
    else if(status == 0)
    {
        cout<<"Error :divisible by zero";
    }
    else
    {
        cout << "Error: Invalid operator";
    }

    return 0;

}