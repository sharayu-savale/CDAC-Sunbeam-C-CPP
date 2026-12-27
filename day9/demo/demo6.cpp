#include<iostream>
using namespace std;
//deep copy
class point
{
    private:
        int x;
        int *y;
    public:
        point()
        {
            x=45;
            y=new int(20);

        }
         point(int a,int b)
        {
           x=a;
           y=new int(b);

        }
        
          //copy constructor

          point(const point & p1) //p1 is reference
          {
            this->x=p1.x;
            this->y=new int(*p1.y);
            cout<<"Inside the copy constructor"<<endl;


          }
         void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<*y<<endl;
        }


         void setY(int a)
         {
            *y =a;
            //modification of data member y 

         }



};
int main()
{
    point p1(10,20);
    point p2=p1;

    cout<<"Obj p1 =>"<<endl;
    p1.display();

    cout<<"Obj p2 =>"<<endl;
    p2.display();
    p2.setY(60);

    cout<<"==After Modification=="<<endl;
    cout<<"obj p1"<<endl;
    p1.display();
    cout<<"obj p2"<<endl;
    p2.display();




    return 0;

}