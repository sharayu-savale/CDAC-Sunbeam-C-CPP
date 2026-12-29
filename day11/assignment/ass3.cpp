
// problem Statement:
// Write a C++ program to create a base class named Employee and two derived classes named
// Developer and Manager to demonstrate hierarchical inheritance.



#include <iostream>
using namespace std;
class Employee
{   protected:
        int employeeId ;
        string employeeName; 
        double salary;
    public:
        Employee()
        {
           employeeId = 0;
           employeeName = " ";
           salary =0;
        }
        Employee(int id,string nm,double sal)
         {
            employeeId = id;
            employeeName = nm;
            salary =sal;
         }
        void acceptEmployee()
         {
             
             //cin >> employeeId ;
             cin >>  employeeName ;
            // cin >>  salary;
         }
        
   };
  class Developer : public Employee
  {
      private:
        string programmingLanguage;
        int projectsCompleted;
        
      public:
        void displayDeveloper()
        {   
            cout<<"Employee Type: Developer "<<endl;
            cout<<"Name: "<<employeeName<<" "<<endl;
           
            cout<<"programming language: "<<programmingLanguage <<endl;
            cout<<"projects completed: "<<projectsCompleted<<endl;
        }
        
        void acceptDeveloper()
        {
            acceptEmployee();
            cin >> programmingLanguage;
            cin >> projectsCompleted;
        }
      
  };
    class Manager: public Employee
   {
       private:
       int teamSize;
       string department;
       
       public:
       void displayManager()
       {    cout<<"Employee Type: Manager"<<endl;
            cout<<"Name: "<<employeeName<<endl;
            cout<<"Team Size: "<<teamSize<<endl;
            cout<<"Department: "<<department<<endl;
            
       }
       
       void acceptManager()
        {
            acceptEmployee();
            cin >> teamSize;
            cin >> department;
        }
       
   };

int main()
{
    int ch;
    string type;
    
    cin>> ch;
    cin >>type;
    switch(ch)
     {
        case 1:
        {
            Developer d;
            d.acceptDeveloper();
           d.displayDeveloper();
           break;
        }
        case 2:
        {
            
            Developer d;
            d.acceptDeveloper();
           d.displayDeveloper();
           break;
        }
           
         case 3:
         {
            Manager m;
            m.acceptManager();
           m.displayManager();
           break; 
         }
         case 4:
         {
             
            Manager m;
            m.acceptManager();
           m.displayManager();
           break;
         }
            
            
    }
   // Manager m;
   
    return 0;
}