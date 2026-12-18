// 2 . Person Information Management Using Structure and global Functions In C++ Programming

// Problem Statement Write a C++ program to maintain 
// a person's information using a user-defined structure named Person.
//  The program should accept the person's details using a member function
//   named accept() and display the details using another member function named display().
//    Use the appropriate access specifier to restrict the access of data members
//     of structure outside the structure and allow member functions of 
//     structure to be accessed outside the structure. 



#include <iostream>

using namespace std;

struct person
{
    private:

        char name[50];
        int age;
        char address[100];

public:

 void accept()
 {
    cout<<(" enter name= " );
    cin>>name;

do 
{
    cout<<(" enter age= ");
    cin>>age;

    if(age <= 0)
    {
    cout<<("Invalid age; re-enter ");
    }
}while(age <= 0);

    cout<<("enter address=  " );
    cin>>address;
 }

  void display()
  {

    cout<<"\n----- Person Details -----\n";
    cout<<"  name:  "<< name <<endl;
    cout<<"  age:  "<< age << endl;
    cout<<" address:  "<< address << endl;

  }

};
int main()
{

    // 1. Person Information Management Using Structure and global Functions In C Programming 
    //  2.  Problem Statement Write a C program to maintain a person's information using a user-defined structure
    //          named Person. The program should accept the person's details using a user-defined function 
    //          named accept() and display the details using another user-defined function 
    //           named display(). You must demonstrate Pass by Address while 
            //   accepting the details and Pass by Value while displaying the details. 
 person p1;
p1.accept();
p1.display();
    return 0;
}

