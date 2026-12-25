#include <iostream>
using namespace std;

//const data member
class point
{
    private :
        const int x;
        int y;
    public :
        point() : x(10)
        {
            y=20;
            cout<<"inside the constructor of point class"<<endl;
        }
        point(int x,int y) : x(x)
        {
            this -> y = y;
            cout<<"inside the constructor of point class"<<endl;
        }
        void display()
        {
            //x++ ; //not ok
            cout<<"x="<<this->x<<endl;
            y++;
            cout<<"y="<<this->y<<endl;
        }

};
int main()
{
    point p1(100,200);
    p1.display();

}