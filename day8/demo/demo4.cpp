#include<iostream>
using namespace std;

//dynamic memory allocation
//heap based object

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

        

        void accept()
        {
            cout<<"Enter the value of x =";
            cin >>x;

            cout<<"Enter the value of y =";
            cin >>y;

        }
        void display()
        {
            cout <<"x="<< x <<endl;
            cout <<"y="<< y <<endl;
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

         ~point()
        {
            cout<<" Point class Destructor"<<endl;
        }

        
};

int main()
{
    point * ptr =new point;

//heap based object=>it is an object stored in
    //heap section is called as heap based object.
    ptr->display();
    delete ptr;


}