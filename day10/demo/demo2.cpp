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
        point operator +(point & p2)
        {
            point res1;
            res1.x = this->x +p2.x;
            res1.y = this->y +p2.y;
            return res1;
        }
  };
int main()
{
    point p1(40,20);
    point p2(60,40);

    point res1 = p1 + p2;
    res1.display();
}