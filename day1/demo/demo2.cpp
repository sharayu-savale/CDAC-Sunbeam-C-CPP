#include <iostream>
#include <iomanip>
//#include <bitset>
using namespace std;

int main (){
    int num;
    cout<<"enter number";
    cin>> num;
   // Display original number
    cout<<"number ="<<num << endl;

      


      // Display different number systems
    cout << "hex oF num:" << setbase(16) << num << endl ;
    cout << "binary oF num:" << setbase(2) << num << endl ;
    cout << "decimal oF num:" << setbase(10) << num << endl ;
    cout << "oct oF num:" << setbase(8) << num << endl ;
{
    // Display width
    int x;
    cout<<"enter num1 = ";
    cin >> x;
    cout <<" x =" <<x << endl;
    cout<< x << endl;
    cout<< setw(8)<<x<<endl;
}
       double num2 = 123.4567;
       cout<< setprecision( 5)<< num2 << endl;

       cout<< setw(6)<<num <<endl;
       cout<<setw(9)<< setfill('*')<< num2 <<endl;

       return 0;
}