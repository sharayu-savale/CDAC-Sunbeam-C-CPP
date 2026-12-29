
// Problem Statement:

// Write a C++ program to create a
// class named BankAccount to increase the account balance by a
// fixed bonus amount using unary operator overloading.


#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    double balance;
    double bonus;

public:
    // Parameterized constructor
    BankAccount(int accountNumber, double balance, double bonus)
    {
        this->accountNumber = accountNumber;
        this->balance = balance;
        this->bonus = bonus;
    }

    // Prefix ++ operator overloading
    BankAccount operator++()
    {
        balance = balance + bonus;
        return *this;
    }

    // Display function
    void display()
    {
        cout << balance;
    }
};

int main()
{
    int accountNumber;
    double balance, bonus;

    cin >> accountNumber >> balance >> bonus;

    BankAccount b1(accountNumber, balance, bonus);

    ++b1;

    b1.display();

    return 0;
}