#include <iostream>
using namespace std;
int main (){
    int accountbalance;
    int withdraw;

    cout <<"enter account balance of the user";
    cin>>accountbalance;

    cout <<"enter the amount to withdraw";
    cin>>withdraw;  

    if(accountbalance<0)
    {
        cout<< "error:Account balance is zero or negative";
    }
    else if(withdraw <= 0)
    {
        cout<< "error :withdraw amount is zero or negative";
    }
    else if(withdraw > accountbalance)
    {
        cout << "Error : Insufficient balance";
    }
    else if(withdraw % 100 != 0)
    {
        cout << "Error : amount must be a multiple of 100";
    }
    else
    {
        accountbalance = accountbalance - withdraw;
    

    cout<<" -------ATM TRANSACTION------"<<endl;
    cout << "Withdrawal Successful!" << endl;
    cout << "Withdrawal Amount: Rs. " << withdraw << endl;
    cout << "Remaining Balance: Rs. " << accountbalance << endl;
    cout << "*********************************" << endl;
    }

    return 0;
}