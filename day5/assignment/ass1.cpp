//Students must solve the following three programming problems using C++:

//1.Company Department Operations Using Nested Namespace.
#include <iostream>
using namespace std;

namespace Company {
    
    namespace Employee{
        void display() {
            cout <<" \n ---Employee Details---" << endl;
            cout <<" Employee Name: amit" << endl;
            cout <<"Employee ID :101" << endl;
            cout <<" Department :IT" << endl;
        }
    
    
}

namespace Department{
        void display() {
            cout <<" \n ---  Department Details---" << endl;
            cout <<" Department Name : AIML" << endl;
            cout <<" Manager :ram patil" << endl;
            cout <<" Total Employees :35"<< endl;
        }
    
    
}

namespace Salary{
    void calculate( ){
        float salary,bonus;
        
        cout<<"\n ---Salary calculate---"<<endl;
        cout<<"enter salary:";
        cin>> salary;
        
         cout<<"enter bonus:";
        cin>> bonus;
        
        cout<<"Total Salary:"<< salary + bonus <<endl;
    }
  }
  
}
 int main()
 {
     int choice;
     
     do{
         cout <<" \n ---Company information--" << endl;
            cout <<" 1.Employee Details" << endl;
            cout <<"2.Department Details" << endl;
            cout <<" 3.salary calculate" << endl;
            cout <<" 4.Exit" << endl;
            
            cout<<"enter  your choice:";
            cin>> choice;
            
            switch(choice){
                case 1:
                    Company ::Employee ::display();
                    break;
                    
                 case 2:
                    Company ::Department::display();
                    break;
                    
                 case 3:
                    Company ::Salary ::calculate();
                    break;
                    
                 case 4:
                    cout<<"Exiting program."<<endl;
                    break;
                    
                default :
                    cout <<"Invalid choice"<<endl;
             
            }
            
     }while(choice != 4);
        
            
            
     return 0;       
        
     
 }
    
    
    
    
    
    
    
    
    
    
    
    
    