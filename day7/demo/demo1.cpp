#include<iostream>
using namespace std;
//destructor
class Person
{
     //Body of class
     //data members
    private:
          string name;
          int age;
          string add;
          string con;
    public:
            //Parameterless constructor of class
            Person()
            {
                //body of constructor => logic to init the data members of class
                //with desired values
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the Parameterless constructor of Person class"<<endl;
            }
            
             void display()
           {
                cout<<"==Person Info=="<<endl;
                cout<<"Name="<<name<<endl;
                cout<<"Age="<<age<<endl;
                cout<<"Address="<<add<<endl;
                cout<<"Contact="<<con<<endl;
           }
            //destructor of class
            ~Person()
            {
                cout<<"Inside the body of destructor of Person class ...!"<<endl;
            }
};

void abc()
{
    Person p1; //obj of Person class
    p1.display();
}

//global function
int main()
{
    abc();
   
}