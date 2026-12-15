#include <iostream>
#include <iomanip>
using namespace std;
int main (){
    
        int employeeid;
        string employeename;
        float employeesalary;
        float bonus;
        float totalsalary;


    cout <<"enter id" << endl;
    cin >> employeeid  ;

    cout <<"enter name" << endl;
    cin >> employeename  ;

    cout <<"enter salary" << endl;
    cin >> employeesalary  ;
    
    cout <<"enter bonus" << endl;
    cin >> bonus ;

    cout<<"-----Employee Salary Detail-----"<<endl;

    cout<< fixed <<setprecision(2)  << endl ;

    cout<<"Employee ID :"<<employeeid <<endl;
    cout<<"Employee Name: "<<employeename <<endl;
    cout<<"Basic Salary :"<<employeesalary <<endl;
    cout<<"Bonus :"<<bonus <<endl;

     totalsalary = employeesalary + bonus;
    cout << "Total salary :" << totalsalary << endl;
    return 0;
    
    
    
}