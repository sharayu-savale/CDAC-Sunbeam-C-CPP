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
        
       
 friend point operator-(point &p1,point &p2);
        
  };

   point operator-(point &p1,point &p2)
        {
            point res1;
            res1.x = p1.x - p2.x;
            res1.y = p1.y -p2.y;
            return res1;
        }
  
int main()
{
    point p1(90,80);
    point p2(60,40);

    point res1 = p1 - p2;
    res1.display();
}