
//Q1.Area Calculator Using Function Overloading.



#include<iostream>

using namespace std;

 int calArea(int side)
{
    return side*side;
}
 int calArea( int l, int b)
{
    return l*b;
}
 float calArea( float r)
{
    return 3.14 *r *r;
}


int main()
{
    int side,length,breadth;
    float radius;
    int choice;

    cout<<"enter choice";
    cin>>choice;

    switch(choice)
    {
        case 1:
         cin>>side;
         cout<<"Area of square="<< calArea(side)<<endl;
         break;

         case 2:
         cin>>length >>breadth;
         cout<<"Area of rectangle="<< calArea(length,breadth)<<endl;
         break;

         case 3:
         cin>>side;
         cout<<"Area of circle="<< calArea(radius)<<endl;
         break;

         case 4:
         cin>>side;
         cout<<"Area of square="<< calArea(side)<<endl;
         break;

         case 5:
         cin>>radius;
         cout<<"Area of circle="<< calArea(radius)<<endl;
         break;

    }
}