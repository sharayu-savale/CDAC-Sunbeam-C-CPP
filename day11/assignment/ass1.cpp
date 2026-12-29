// Problem Statement:

// Write a C++ program to create a class named BankAccount to accept and display bank account
// details using stream insertion and extraction operator overloading.


#include <iostream>
#include <string>
using namespace std;
//insertion and extraction operator
class BankAccount
{
    private:
        int  accountNumber;
        string accountHolderName;
        double balance;
        
    public:
        BankAccount()
        {
             accountNumber = 0;
             accountHolderName="";
             balance = 0;
              
      }
        
        friend istream& operator>>(istream & is, BankAccount& A1);
        friend ostream& operator<<(ostream & os, BankAccount& A1);
        
};
istream& operator>>(istream & is, BankAccount& A1)
{ 
    
           // cout<<"enter account number:";
            is >> A1.accountNumber;
            
            //cout<<"enter account holder name:";
            is >> A1.accountHolderName;
            is >> A1.balance;
    
                return is;
}
         
ostream& operator<<(ostream & os, BankAccount& A1)
{
      
    os<<" Account Number: "<< A1.accountNumber<<endl;
    os<<"Account Holder: "<<A1.accountHolderName<<endl;
    
    if(A1.balance < 0)
    {
        os <<"Invalid balance! Re-enter balance";
    }
    else
    {
        
        os<<"Balance:"<< A1.balance <<endl;
    }
      return os;
}

int main()
{
      int ch;
     cin >> ch;
    
    
    BankAccount A1;
    cin >> A1 ;
    
    if(ch==1||ch ==2||ch==4)
    {
        cout<<A1;
        cout<< "Accepted";
    }
    else if(ch==3)
    {
        cout<<A1;
    
    }
        return 0;
}
