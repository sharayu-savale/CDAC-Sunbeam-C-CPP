#include <iostream>
#include <string>
using namespace std;
class car
{
    private:
        string licensePlateNo ;
        string carName;
        string brand;
        double price;

    public:
    
       
        
        void accept()
        {
            cout << "Enter License Plate No: ";
            cin >> licensePlateNo;

            cout << "Enter Car Name: ";
            cin >> carName;

            cout << "Enter Brand: ";
            cin >> brand;

            cout << "Enter Price: ";
            cin >> price;
        }

        void display()
        {
            
            cout<<"\n........car details......."<<endl;
            cout << "License Plate No: " << licensePlateNo << endl;
            cout << "Car Name: " << carName << endl;
            cout << "Brand: " << brand << endl;
            cout << "Price: " << price << endl;
        
        }

        
};

    class InsurancePolicy
    {
        private:
            int policyNumber;
            string insuranceCompany;
            double premiumAmount;
            int validity;

        public:
         void accept()
        {
            cout << "Enter policy number No: ";
            cin >> policyNumber ;

            cout << "Enter insurance company: ";
            cin >> insuranceCompany;

            cout << "Enter premium amount: ";
            cin >> premiumAmount;

            cout << "Enter validity: ";
            cin >> validity ;
        }

        void display()
        {
            
            cout<<"\n........  InsurancePolicy ......."<<endl;
            cout << "Policy Numbe: " << policyNumber<< endl;
            cout << "Insurance Company: " <<insuranceCompany << endl;
            cout << "Premium Amount: " << premiumAmount << endl;
            cout << "Validity: " << validity<< endl;
            
        }
        void displayCarDetails(car &c)
        {
            cout << "\n.....Associated Car Details....." << endl;
            c.display();
        }

        



    };






int  main()
{
    car c1;
    c1.accept();
    c1.display();
    
    InsurancePolicy i1;

    i1.accept();
    i1.display();
    i1.displayCarDetails(c1);



    return 0;
}



