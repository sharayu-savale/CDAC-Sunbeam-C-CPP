#include<iostream>
using namespace std;

//static data member
class test 
{
    private:
        static int count; ////static data member
        int temp;//non static data member
    public:
           //constructor
        test()
        {
            temp = 10;
        }
          //non static member function
        void print()
        {
            cout<<"count=>"<<++count <<endl;
            cout<<"temp=>"<<++temp <<endl;
        }
        //static member function

        static void hi()
        {
            cout<<"HI Student ......!"<<endl;
        }

        static void display()
        {
             cout<<"count="<<count<<endl;
             hi() ;
        }

};

int test :: count = 10;
int main()
{
    test t1;
    t1.display();
   
}