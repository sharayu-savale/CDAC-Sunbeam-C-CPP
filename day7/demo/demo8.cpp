#include <iostream>
using namespace std;


class point
{   private:
        const int x;
        int y;
    public:
    //constructor
        point():x(10)
        {
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        point(int x,int y):x(x)
        {
            this ->y = y;
            cout<<"Inside the constructor of POint class"<<endl;
        }

        void display()
        {
            cout<<"x="<<this->x<<endl;
            y++;
            cout<<"y="<<this->y<<endl;
        }

        void hello() const
        {
            cout<<"hello Students...!"<<endl;
        }
        void print() const
        {
            
            cout<<"x="<<this->x<<endl;
            cout<<"y="<<this->y<<endl;
           

            hello();
        }
};

int main()
{   
    const point p1(100,200); //p1 is constant object
     // p1.display(); //not ok
    p1.print();
    //Note:- we can not call the non const member function with
    //constant obj but we can call the constant member function
    //with constant obj.

    return 0;
}