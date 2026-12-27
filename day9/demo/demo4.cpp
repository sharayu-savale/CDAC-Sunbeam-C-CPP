#include<iostream>
using namespace std;
class point
{
    private:
        int x;
        int y;
    public:
        point()
        {
            x=20;
            y=40;
        }
         point(int n1,int n2)
        {
            x=n1;
            y=n2;
        }

          //copy constructor

          point(const point & p1) //p1 is reference
          {
            this->x=p1.x;
            this->y=p1.y;
            cout<<"Inside the copy constructor"<<endl;


          }

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"x="<<y<<endl;

        }
};
int main()
{ 
    point p1(50,80);
    point p2=p1;

    cout<<"Obj p1 =>"<<endl;
    p1.display();

    cout<<"Obj p2 =>"<<endl;
    p2.display();


    return 0;
}
