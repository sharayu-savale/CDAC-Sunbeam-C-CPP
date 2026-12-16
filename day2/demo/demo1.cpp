#include <iostream>
using namespace std;
int main (){
    //input validation

    int num;
    cout <<"enter an integer input: ";

    while(!(cin>>num))
    {
        cout<<"invalid input.renter an integer input =";

        cin.clear ();

        cin.ignore(2147483647,'\n');
    }

    cout<<"valid value num ="<<num <<endl;
    return 0;
}