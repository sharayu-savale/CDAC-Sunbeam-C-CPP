#include <iostream>
using namespace std;

class BankAccount
{
    private:
        int accountNumber ;
        string accountHolderName;
        double balance;
        static int totalAccounts;

    public:
        BankAccount(int accNo,string name,double bal)
        {
            accountNumber = accNo;
            accountHolderName = name;
             balance=bal;

             totalAccounts++;
        }
        static void showTotalAccounts()
        {
            cout << "Total Accounts: " << totalAccounts << endl;
        }



};

int BankAccount::totalAccounts = 0;



int main()
{

        BankAccount b1(101,"shreya",4000);
        BankAccount b2(105,"shlok",8900);
        BankAccount b3(166,"sharayu",7654);

        BankAccount::showTotalAccounts();

    return 0;
}