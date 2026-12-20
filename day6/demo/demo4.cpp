#include<iostream>
using namespace std;
 //types of constructor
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
                 //Parameterless constructor of class
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the constructor of Person class"<<endl;
            }

            //parameterized constructor

           Person(string nm,int ag,string ad,string c)
            {
               
                name= nm;
                age =ag;
                add=ad;
                con=c;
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
    Person p2("Ramesh",25,"sangali","765443");

       
    p1.display(); 
    p2.display();
}