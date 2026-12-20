#include <iostream>
#include <iomanip>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string name;
    double balance;

public:


    // Default Constructor
    BankAccount()
    {
        accountNumber = 0;
        name = "";
        balance = 0.00;
    }


    // Setter Functions
    void setAccountNumber(int a)
    {
        accountNumber = a;
    }

    void setName(string n)
    {
        name = n;
    }

    void setBalance(double b)
    {
        balance = b;
    }

    // Getter Functions
    int getAccountNumber()
    {
        return accountNumber;
    }

    string getName()
    {
        return name;
    }

    double getBalance()
    {
        return balance;
    }


    // Display Function
    void display()
    {
        cout << accountNumber << endl;
        cout << name << endl;
        cout << fixed << setprecision(2) << balance << endl;
    }
};

int main()
{
    BankAccount b;
    int acc;
    string n;
    double bal;
    
    cout<<"enter account no  ";
    cin >> acc;
    cout<<"enter name  ";
    cin >> n;
     cout<<"enter balance  ";
    cin >> bal;

    b.setAccountNumber(acc);
    b.setName(n);
    b.setBalance(bal);

    

    b.display();

    return 0;

}