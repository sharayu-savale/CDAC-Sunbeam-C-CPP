#include <iostream>
using namespace std;
//Unary operator overloading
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
        friend  point operator ++(point &p1,int);
        

    };

     point operator ++(point &p1,int)
        {
            p1.x++;
            p1.y++;
            return p1;
        }
    int main()
    {
        point p1(34,67);
        cout<<"p1 before increment:"<<endl;
        p1.display();
          p1++;
        p1.display();

    }