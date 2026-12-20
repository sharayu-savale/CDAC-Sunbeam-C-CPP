#include<iostream>
using namespace std;
//constructor
class Person
{
     
     //data members
    private:
          string name;
          int age;
          string add;
          string con;
    public:
            //constructor of class
            Person()
            {
               
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the constructor of Person class"<<endl;
            }
          
           
           
           //member function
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
    
    p1.display(); 
}