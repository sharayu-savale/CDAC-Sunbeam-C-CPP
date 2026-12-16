#include <iostream>
using namespace std;
int main(){

while(true) 
{
    int day ,month,year;
    int maxDays;
    
    cout<<"Enter the date( DD MM YYYY)";

    cout<<"day";
    cin >>day;
    cout<<"month";
    cin >>month;
    cout<<"year";
    cin >>year;
    cin>>day >> month >>year;

    if(day < 1 || month < 1 ||month > 12 ||year <= 0)
        { cout <<"invalid date";
            continue;
        }

     if(month == 1 ||month == 3 ||month == 5 ||month == 7 ||month == 8 ||month == 10 ||month == 12)  
     {
        maxDays = 31;
     } 
     else if(month == 4 ||month == 6 ||month == 9 ||month == 11 )  
     {
        maxDays = 30;
     } 
     else
     {
        maxDays = 28;
        if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        {
            maxDays = 29;
        }
     }

     if(day <= maxDays)
     {
        cout<<"valid date";
        break;
     }
     else
     {
        if(month == 2 && day==29)
        {
            cout<<"invalid date not a leap year";
        }
        else
        {
            cout<< "invalid date- month has only"<< maxDays << "days";
        }
     }

}
    return 0;
}