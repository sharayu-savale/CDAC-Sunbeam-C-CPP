#include<iostream>
using namespace std;
//structure in C++ programming


struct Student
{
    
    private:
  
        int rollNo; 
        char sec; 
        double per; 
    public:   
        
        void display()
        {
            cout<<"RollNo="<<rollNo<<endl;
            cout<<"Sec="<<sec<<endl;
            cout<<"Per="<<per<<endl; 
        }
        
        void accept()
        {
            cout<<"Enter the rollNo=";
            cin>>rollNo;
            cout<<"Enter the sec=";
            cin>>sec;
            cout<<"Enter the per=";
            cin>>per;
        }

};


int main()
{
    struct Student std1;
    
       std1.accept(); 
       std1.display(); 
    
}