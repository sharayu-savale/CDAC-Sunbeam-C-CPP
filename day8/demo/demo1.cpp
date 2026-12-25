#include<iostream>
using namespace std;
//mutable
class Point
{
    private:
        const int x; 
        mutable int y; 
    public:
        //constructor
        Point():x(10)
        {
           
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }
       
        Point(int x , int y): x(x) 
        {
           
            this->y = y; //200
            cout<<"Inside the constructor of POint class"<<endl;
        }
       
        void display()
         {
            
            cout<<"x="<<this->x<<endl; //100
            y++; 
            cout<<"y="<<this->y<<endl; //201
        }
        //const member function of class
        void hello() const
        {
            cout<<"Hello Students...!"<<endl;
        }
       
        //const member function of class
        void print() const
        {
           // x++;
            cout<<"x="<<x<<endl;
             y++; //200+1=>201// ok
            
           
            hello(); //it is ok
            

        }
};//end of Point class

//global function
int main()
{
    const Point p1(100, 200); 
    // p1.display(); //not ok

    p1.print();

    //Note:- we can not call the non const member function with
    //constant obj but we can call the constant member function
    //with constant obj.

}