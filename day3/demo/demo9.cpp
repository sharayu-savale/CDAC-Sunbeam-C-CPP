#include<iostream>
using namespace std;
//string
int main()
{

    char str[]={'a','b','c','d','e', '\0'}; //string

    printf("\n str= %s", str ); //abcde
         //        0   1   2  3 4 5
    char str1[6]={'a','b','c',     }; //partial init of char array result into string

    printf("\n str1=%s \n", str1); //abc

    string name="Ramesh";
    cout<<"name="<<name<<endl;
}