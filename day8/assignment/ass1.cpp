#include <iostream>
using namespace std;
class car
{
    private:
        string licensePlateNo ;
        string carName;
        string brand;
        double price;

    public:
    //Parameterized Constructor
        car(string l,string n,string b,double p)
        {
            licensePlateNo=l;
            carName=n;
             brand=b;
             price=p;

            cout << "Car object created successfully." << endl;  
         }
        double calculateDiscount()
        {
            if(price >= 1000000)
                return price *0.10;
            else
                return price *0.05;
        }
        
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
            double discount =calculateDiscount();
            cout<<"\n........car details......."<<endl;
            cout << "License Plate No: " << licensePlateNo << endl;
            cout << "Car Name: " << carName << endl;
            cout << "Brand: " << brand << endl;
            cout << "Price: " << price << endl;
            cout << "Discount: " << discount << endl;
            cout << "Final Price: " << price - discount << endl;
        }

        ~car()
        {
            cout << "destroyed successfully." << endl;
        }




};

int  main()
{
    car *c1=new car("","","",0);

    c1->accept();
    c1->display();
    delete c1;

    return 0;
}



