#include<iostream>
using namespace std;

//static data member
class test 
{
    private:
        static int count;
        int temp;
    public:
           //constructor
        test()
        {
            temp = 10;
        }
        void print()
        {
            cout<<"count=>"<<++count <<endl;
            cout<<"temp=>"<<++temp <<endl;
        }

};

int test :: count = 10;
int main()
{
    test t1,t2,t3;
    t1.print();
    t2.print();
    t3.print();

}