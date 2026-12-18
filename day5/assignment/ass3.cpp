
// Q3 Employee Net Salary Calculation Using Default Arguments.

// Write a separate C++ program for each question.


// Test Case:
// Case = TC01
// Input = 1
// Output = 39800

// Case = TC02
// Input = 2
// Output = 41300

// Case = TC03
// Input = 3
// Output = 42800

// Case = TC04
// Input = 4
// Output = 42500

// Case = TC05
// Input = 5
// Output = 43500

// Case = TC06
// Input = 6
// Output = 65800

// Case = TC07
// Input = 7
// Output = 23400



#include <iostream>
using namespace std;


int calculateSalary(int employeeType,int allowance = 0,int deduction = 0)
{
    int Salary;
    
    switch(employeeType)
{
    case 1:Salary = 39800 ; 
            break;
            
    case 2:Salary = 41300 ; 
            break;
            
    case 3:Salary = 42800 ; 
            break;
            
            
    case 4:Salary = 42500 ; 
            break;
            
            
    case 5:Salary = 43500 ; 
            break;
            
    case 6:Salary = 65800 ; 
            break;
            
    case 7:Salary = 23400 ; 
            break;
            
    default :
        return 0;
        
        
}

    return Salary + allowance - deduction;
    
    
}

int main()
{
    int choice;
    
    cin >> choice;
    
    if (choice >=1 && choice <=7)
    {
        cout<< calculateSalary(choice);
    }
    return 0;
    
}