#include <iostream>
#include <string>
using namespace std;
class Employee
{
    private:
        int employeeId  ;
        string employeeName ;
        string department ;
        double salary;

    public:


        // Default Constructor
        Employee()
        {
            employeeId = 0;
            employeeName = "";
            department = "";
            salary = 0;
        }
    
        Employee(int id ,string Name ,string dep,double sal)
        {
            employeeId =id;
            employeeName =Name;
            department = dep;
            salary= sal;
        }
        void accept()
        {
            cout << "Enter Employee ID: ";
            cin >> employeeId;

            cout << "Enter Employee Name: ";
            cin >> employeeName;

            cout << "Enter Department: ";
            cin >> department;

            cout << "Enter Salary: ";
            cin >> salary;
        }
        
       
        void display()
        {
            
            cout<<"\n.......employee details......."<<endl;
            cout << "Employee id: " << employeeId<< endl;
            cout << "Employee Name: " << employeeName << endl;
            cout << "department: " << department<<endl;
            cout << "salary: " << salary << endl;
        
        }
        //copy constructor
        Employee(const Employee & e1)
        {
             employeeId=e1.employeeId;
             employeeName=e1.employeeName;
              department=e1.department;
              salary=e1.salary;
        }
        void  setsalary(double sal)
        {
            salary = sal;
        }

        
};

    





int  main()
{
    Employee e1;
    e1.accept();
    Employee e2(e1);
    e1.display();

    e2.display();
    e2.setsalary(500);
    e2.display();



    return 0;
}



