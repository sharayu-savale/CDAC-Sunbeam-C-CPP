#include <iostream>
using namespace std;

//friend function
class point
{
    private:
        int x;
        int y;
    public:
        point()
        {
            x=10;
            y = 20;
        }

         point(int a,int b)
        {
            x=a;
            y =b;
        }

        friend void display(point p1);
    };

    //non member function
    void display(point p1)
    {
        cout<<"x="<<p1.x<<endl;
        cout<<"y="<<p1.y<<endl;
    }
    int main()
    {
        point p1(10,20);
         display(p1);
    }