#include<iostream>
using namespace std;

class product
 {
    private:
        int  productId;
        string productName;
        double price;
        int quantity;

    public:
    
        product(int ID,string nm,double pri,int quan)
        {
            productId = ID;
            productName =nm;
            price = pri;
            quantity = quan;
        }

        void display()
        {
            cout<<" productId:"<< productId<<endl;
            cout<<" productName :"<<productName <<endl;
            cout<<" price:"<< price <<endl;
            cout<<" quantity:"<<  quantity<<endl;
        }

        double calculateTotalPrice()
        {
            return price * quantity;
        }

         // Update quantity
        void updateQuantity()
        {
            int newQuantity;

            cout << "Enter new quantity: ";
            cin >> newQuantity;

            quantity = newQuantity;
        }
    

 };
int main()
{
    product p(101,"abc",1000,654);

    cout << "-------Product Details-------" << endl;
    p.display();

    double total = p.calculateTotalPrice();

    cout << "Total Price: " << total << endl;

    // Update quantity
    p.updateQuantity();

    cout << "\nUpdated Product Details:" << endl;
    p.display();

    double updatedTotal = p.calculateTotalPrice();

    cout << "Updated Total Price: " << updatedTotal << endl;

   

    return 0;
}