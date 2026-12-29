#include <iostream>
using namespace std;
//Unary operator overloading
//preincrement 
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
        point operator ++(int)
        {
            this -> x++;
            this -> y++;
            return *this;

        }

    };
    int main()
    {
        point p1(34,67);
        cout<<"p1 before increment:"<<endl;
        p1.display();
          p1 ++;
        p1.display();

    }