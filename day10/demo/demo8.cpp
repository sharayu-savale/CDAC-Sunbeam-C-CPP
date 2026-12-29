#include <iostream>
using namespace std;
//Assignment operator overloading
//as member function
class point
{
    private:
        int x;
        int y;

    public:
         point()
        {
            x=10;
            y=20;
        }

         point(int a,int b)
        {
            x=a;
            y=b;
        }
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
        }
        void operator =(const point&p1)
        {
            this -> x=p1.x;
            this -> y=p1.y;

        }

    };
    int main()
    {
        point p1(34,67);
        point p2;

        p2 = p1;
        cout<<"obj p1:"<<endl;
        p1.display();
        cout<<"obj p2:"<<endl;
        p2.display();


    }