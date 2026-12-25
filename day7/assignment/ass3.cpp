#include <iostream>
using namespace std;

class Manager
{
    private:
         
        string name;
        double salary;
        string dept;
        int teamSize;
        

    public:
        Manager(string nm,double sal,string dep,int Size)
        {
             name =nm;
             salary= sal;
             dept=dep;
             teamSize=Size;
        }
         void display() const
         {
            cout<<"Name:"<<name<<endl;
            cout<<"Salary:"<<salary <<endl;
            cout<<"Department:"<< dept <<endl;
            cout<<"TeamSize:"<< teamSize<<endl;
         }



};




int main()
{

    Manager m1("Rahul", 85000,"IT", 12);

    m1.display();

    const Manager m2("Priya", 75000, "HR", 8);  
    m2.display(); 

    return 0;
}