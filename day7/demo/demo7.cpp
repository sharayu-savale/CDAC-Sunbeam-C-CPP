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

        //non constant member function of class
        void display()
        {
            //x++ ; //not ok
            cout<<"x="<<this->x<<endl;
            y++;
            cout<<"y="<<this->y<<endl;
        }
        void hello() const
        {
            cout<<"hello students....!"<<endl;
        }
        void print() const
        {
            cout<<"x="<<x <<endl;
            cout <<"y ="<<y <<endl;

            //Note:- within constant member function of class all data member of class
            //will act like a constant data member.
           // display();//not ok

           // //It is not allowed to call the the non constant member function within
            hello(); //it is ok

            //constant member function of class but we can call the another const
            //member function within constant member function.


        };

};
int main()
{
    point p1(100,200);
    p1.display();
    p1.print();

}