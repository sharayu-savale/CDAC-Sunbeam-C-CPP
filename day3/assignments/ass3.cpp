#include <iostream>
using namespace std;
int calculateTotal(int arr[5][3],int i)
{
    int total = 0;

    for(int j=0;j<3;j++)
    {
        total = total +arr[i][j];
    }
    return total;

}

float calculatePercentage( int total)
{
    float percentage;

     percentage = (total /300.0)*100;
     return percentage;
}

 char calculategrade( float percentage)
 {
    if(percentage>=90 )
    {
        return 'A';
    }
    else if(percentage>=75 && percentage<=89.99 )
    {
        return 'B';
    }
     else if(percentage>=60 && percentage<=74.99 )
    {
        return 'C';
    }
     else if(percentage>=40 && percentage<=59.99)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }

 }

int main()
{
    int arr[5][3];

    for(int i=0;i<5;i++)
    {
        cout<<"enter marks of student"<< i+1 <<endl;
        for(int j=0;j<3;j++)
        {
            cout<<"enter marks of subject"<< j+1<<": " ;
            cin >> arr[i][j];
        }
    }


    for(int i=0;i<5;i++)
    {
        cout<<" marks of student"<< i+1 << endl;
        for(int j=0;j<3;j++)
        {
            cout<<" marks of subject"<< j+1 ;
            cout << arr[i][j] <<endl;
        }
    }

    for(int i=0;i<5;i++)
    {
        int total = calculateTotal(arr,i);
        cout<< "total marks of students "<<i+1 << ": ";
        cout << total << endl;

        float percentage = calculatePercentage(total);
       cout << "Percentage:"<<percentage <<"%"<<endl;

       char grade = calculategrade(percentage);
        cout << "grade:"<<grade<<endl;

    }
    
    
    return 0;
}
