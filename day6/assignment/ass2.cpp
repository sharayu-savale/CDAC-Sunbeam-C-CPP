//Q2.Employee Details Management Using OOP Concepts and Objects.

#include<iostream>
using namespace std;
class employee
{
    private:
        string name;
        int id;
        string add;
        int salary;
        string cont;

    public:
    employee()
    {
        name="om";
        id = 100;
        add = "PG-CPAC";
        salary = 50000;
        cont = "12345";

        

    }
    employee( string nm, int ID, string ad, int sal,string con)
     {
        name=nm;
        id =ID ;
        add = ad;
        salary = sal;
        cont = con;
     }


     void setName(string nm)
    {
        name=nm;
    }
     void setID(int ID)
    {
         id =ID ;
    }
     void setAdd(string ad)
    {
         add = ad;
    }
     void setsalary(int sal)
    {
         salary = sal;
    }
     void setCont(string con)
    {
         cont = con;
    }

        // Getters

        string getName()
    {
        return name;
    }

    int getID()
    {
        return id;
    }

    string getAdd()
    {
        return add;
    }

    int getSalary()
    {
        return salary;
    }

    string getCont()
    {
        return cont;
    }

    void accept()
{
    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter Department: ";
    cin >> add;

    cout << "Enter Salary: ";
    cin >> salary;

    cout << "Enter Contact: ";
    cin >> cont;
}

    void display()
     {
        cout<<"Name="<<name <<endl;
        cout<<"ID="<<id <<endl;
        cout<<"Add="<<add <<endl;
        cout<<"Salary="<<salary <<endl;
        cout<<"cont="<<cont <<endl;
     }

};
int main()
{
    

    int choice;

    cout<<"enter choice";
    cin>> choice;

    switch(choice)
    {
        case 1:
        {
         employee e1;
        //Default constructor
        e1.display();
        break;
        }

        case 2:
        {
        employee e2("Rahul",101,"IT",55000,"9876543210");
        //Parameterized constructor
        e2.display( );
        break;
        }

        case 3:
        //	Getters and setters
        {
            employee e3;
            
            //setters
            e3.setName("rakesh");
            e3.setID(234);
            e3.setAdd("kolhapur");
            e3.setsalary(10000);
            e3.setCont("89787674");

           
        
            //getters
        cout<<"Name="<<e3.getName() <<endl;
        cout<<"ID="<<e3.getID ()<<endl;
        cout<<"Add="<<e3.getAdd() <<endl;
        cout<<"Salary="<<e3.getSalary() <<endl;
        cout<<"cont="<<e3.getCont() <<endl;
     
            break;
        }

        case 4:

        {
            employee e4;
            e4.accept();
            e4.display();

            break;
        }

        
            case 5:
        {
            employee e5("Rahul", 101, "IT", 55000, "9876543210");

            cout << "Before Update:" << endl;
            e5.display();

            e5.setsalary(60000);

            cout << "\nAfter Update:" << endl;
            e5.display();

            break;
        }
        
    }



    return 0;

}
