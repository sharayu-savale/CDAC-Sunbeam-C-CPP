#include <iostream>
using namespace std;

int main (){
    int month;
    // Q....validate the value of month

    do{
        cout<<"enter month";
        cin >> month ;

        if(month >= 1 && month <=12)
        {
            break;
        }
        else
        {
            cout<<"invalid value of month renter " << endl;
        }
    } while(month<1 || month >12);
        cout <<"month = "<<month <<endl;
}