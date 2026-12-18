#include<iostream>
using namespace std;

namespace ns1
{
    
   int num1=30; 
   int num2=50; 

   void hi()
   {
        cout<<"Hi Students"<<endl;
   }

}

namespace ns2
{
     
     int num1=40;
}
int num1 =20 ; //global var
int main()

{
    int num1 =10 ; //local var

    cout<<"num1="<<num1<<endl;

     cout<<"namespace ns1 num1="<<ns1::num1<<endl;//30
    cout<<"namespace ns2 num1="<<ns2::num1<<endl;//40
    cout<<"namespace ns1 num2="<<ns1::num2<<endl;//50
}