#include<iostream>
using namespace std;

class toy
{
    private:
       int toyId;
       string toyName;
       double price;

    public:
        // toy()
        // {
        //    toyId=101;
        //     toyName="abc";
        //     price=123;
        // }
    toy (int id,string nm,double pri)
    {
        toyId =id;
        toyName = nm;
        price=pri;
    }

      // Friend function declarations
    friend  double calculateTotalPrice(toy t1,toy t2);
    friend void displayToyDetails(toy t);


};
 double calculateTotalPrice(toy t1,toy t2)
 {

    double total = t1.price +t2.price;
    return total;
 }
void displayToyDetails(toy t)
{
    cout<<" toyId:"<<t.toyId<<endl;
    cout<<"toyName:"<< t.toyName<<endl;
    cout<<" price:"<< t.price<<endl;
}
int main()
{
    toy t1(172,"horse",50);
    toy t2 (102,"horse",50);
     cout << " \n Details of First Toy:" << endl;
    displayToyDetails(t1);

     cout << " \n Details of second Toy:" << endl;
    displayToyDetails(t2);

    double total =calculateTotalPrice( t1,t2);
    cout<<"\nTotal Price of Both Toys:"<<total<<endl;

    return 0;
    
    
}