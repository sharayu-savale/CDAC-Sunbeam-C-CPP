#include<iostream>
using namespace std;

class Person
{
    private:
        string name;
        int age;
        string add;
        string cont;

    public:
     Person ()
     {
        name = "sharayu";
        age = 34;
        add = "pune";
        cont ="7568764";
        cout<<"Inside the constructor of Person class"<<endl;
     }

    string getname()
    {
        return name;
    }
     int getage()
     {
        return age;

     }
     string getadd()
     {
        return add;
     }
     string getcon()
     {
        return cont;
     }

     void setname(string nm)
            {
                name=nm; 
                
            }
                
    void setage(int ag)
            {
                age=ag;
            }
            
    void setadd(string ad)
            {
                add=ad;
            }
            
     void setcont(string cn)
            {
                cont=cn;
            }
};

    int main()
{
    Person p1;
    
    cout<<"Name="<<p1.getname()<<endl;
    cout<<"age="<<p1.getage()<<endl;
    cout<<"add="<<p1.getadd()<<endl;
    cout<<"con="<<p1.getcon()<<endl;

    p1.setname("raju");
    p1.setage(30);
    p1.setadd("kolhapur");
    p1.setcont("78675564");


    cout<<"===After Modification==="<<endl;
    cout<<"Name="<<p1.getname()<<endl;
    cout<<"age="<<p1.getage()<<endl;
    cout<<"add="<<p1.getadd()<<endl;
    cout<<"con="<<p1.getcon()<<endl;

 }
   