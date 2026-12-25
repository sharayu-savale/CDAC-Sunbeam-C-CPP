#include<iostream>
using namespace std;

//this pointer:- implicit constant pointer.

class point 
{
    private :
        int x;
        int y;

    public :
        point()
        {
            x=10;
            y=20;
            cout<<"Inside the constructor of point class"<<endl;
        }

         point(int x,int y)
        {
            this->x = x;
            this->y = y;
            cout<<"Inside the constructor of point class"<<endl;
        }

        void accept()
        {
            cout<<"enter the value of x =";
            cin >>this->x;

            cout<<"enter the value of y =";
            cin >>this->y;

        }
        void display()
        {
            cout <<"x="<<this-> x <<endl;
            cout <<"y="<< this->y <<endl;
        }
         //getter or Inspector function

         int getX()
         {
            return x;
         }

         int getY()
         {
            return y;
         }
              //setter function or mutator function
         void setX(int a)
         {
            x=a;
         }
          void setY(int a)
         {
            y=a;
         }
        
};

int main()
{
    point p1(100,200);
    point p2(30,40);


    cout<<"p1 obj=>" <<endl;
    p1.display();

    
    cout<<"p2 obj=>" <<endl;
    p2.display();
    


}