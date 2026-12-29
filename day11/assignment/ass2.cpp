// Problem Statement:
// Write a C++ program to create a base class named Person and a derived class named Student to
// demonstrate single inheritance.



#include <iostream>
using namespace std;

class Person
{
    protected :
        string name;
        int age;
        
    public:
    
        Person()
        {
            name =" ";
            age = 0;
        }
        
         Person(string nm,int ag)
        {
            name =nm;
            age = ag;
        }
        void acceptPerson()
        {
            cout<<"enter name";
            cin>> name;
            
            cout<<"enter age:";
            cin>>age;
            
        }
       void displayPerson()
        {
            cout<<"Name:"<<name;
            cout <<"Age:"<<age;
        }
        
        
};

class Student : public Person
{
    private:
        int studentId;
        string course;
        double marks;
    public:
    
        Student()
        {
            studentId = 0;
            course="";
            marks = 0;
            
        }
        Student(int id,string co,double marks)
        {
            studentId=id;
            course =co;
            marks =marks;
        }
       void acceptStudent()
        {
            //cout<<"enter student id:";
            cin>>  studentId;
            
            //cout<<"enter course:";
            cin>>course ;
            
            //cout<<"enter marks:";
            cin>> marks;
        }
        
       void displayStudent()
        {
            
            
            cout<<"Name:"<<name<<endl;
            cout <<"Age:"<<age<<endl;
            cout<<"Student ID:"<<studentId<<endl;
            cout <<"Course:"<<course<<endl;
            cout <<"Marks:"<<marks<<endl;
            
            // cout<<"Name:"<<name;
            // cout <<"Age:"<<age;
        }
        
    
};
int main()
{
    int ch;
    cin >> ch;
    
    Student s;
    s.acceptPerson();
   
    s.acceptStudent();
    s.displayStudent();
  
    return 0;
}