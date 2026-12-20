#include<iostream>
using namespace std;

//class and object
class Person
{
     
     //data members
    private:
          string name;
          int age;
          string add;
          string con;
    public:
           
           
           void accept()
           {
                cout<<"Enter name=";
                cin>>name;
                cout<<"Enter age=";
                cin>>age;
                cout<<"Enter address=";
                cin>>add;
                cout<<"Enter Contact=";
                cin>>con;
           }
         
           void display()
           {
                cout<<"==Person Info=="<<endl;
                cout<<"Name="<<name<<endl;
                cout<<"Age="<<age<<endl;
                cout<<"Address="<<add<<endl;
                cout<<"Contact="<<con<<endl;
           }
};

int main()
{
    
    Person p1; 
    
     p1.accept(); 
     p1.display(); 
}