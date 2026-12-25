#include <iostream>
using namespace std;

class Employee
{
private:
    string name;
    double salary;
    int eempld;
    string dept;
public:
    
//parameterized
    Employee(string name,double salary,int eempld,string dept)
    {
       this-> name = name;
        this->salary = salary;
        this->eempld = eempld;
        this->dept = dept;
    }
    

    void display()

    {
        cout<<"==============="<<endl;
        cout<<"Name="<<this->name<<endl;
        cout<<"salary="<<this->salary<<endl;
        cout<<"eempld="<<this->eempld<<endl;
        cout<<"dept="<<this->dept<<endl;

    }




};
int main()
{
    Employee e1("Sharayu", 65765, 6767865, "CSE(AIML)");

    Employee e2("Rakesh", 56000, 65544, "ENTC");

    
     e1.display();
      e2.display();



    return 0;
}
