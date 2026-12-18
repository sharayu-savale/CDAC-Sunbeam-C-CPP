#include<iostream>
using namespace std;



namespace ns1
{
    
   int num1=30; 
   int num2=50; 

   void hi()
   {
        cout<<"Hi Students"<<endl;//element of namespace ns1
   }

}

namespace ns2
{
     
     int num1=40; 
     int num2=60; 
     //nested namespace
     namespace nesns 
     {
        int num3= 70; 
     }
}
int num1=20; //global var

int main()
{
    int num1=10; //local var
    
    cout<<"num1="<<num1<<endl; //10
    
    cout<<"namespace ns1 num1="<<ns1::num1<<endl;
    cout<<"namespace ns2 num1="<<ns2::num1<<endl;
    cout<<"namespace ns1 num2="<<ns1::num2<<endl;
    ns1::hi(); 
    
    cout<<"nested namespace nesns num1="<<ns2::nesns::num3<<endl; //accessing ele of nested namesapce
}