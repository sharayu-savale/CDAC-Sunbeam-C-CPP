#include <iostream>
using namespace std;
//Association


class Date
{
    private:
        int dd;
        int mm;
        int yy;

    public:
        Date()
        {
            dd=8;
            mm=9;
            yy= 2007;
            cout<<"........."<<endl;
        }
        void display()
        {
            cout<<"date="<<dd<<"/"<<mm<<"/"<<yy<<endl;
        }
        ~Date()
        {
            cout<<"date"<<endl;

        }

};
class Person
{
    private:
        string name;
        string add;
        Date dob; //associaction
    public:
    Person()
    {
        name="om";
        add = "pune";
        cout<<"Inside the Dependent class Person constructor"<<endl;

    }
    void print()
    {
        cout<<"Person name="<<name<<endl;
        cout<<"Person address="<<add<<endl;
        cout<<"Birth";

        dob.display();
        
    }
    ~Person()
    {
         cout<<"person"<<endl;
    }
};
int main()
{
    Person p1;
    p1.print();
    return 0;
}