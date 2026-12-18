
    // 1. Person Information Management Using Structure and global Functions In C Programming 
    //  2.  Problem Statement Write a C program to maintain a person's information using a user-defined structure
    //          named Person. The program should accept the person's details using a user-defined function 
    //          named accept() and display the details using another user-defined function 
    //           named display(). You must demonstrate Pass by Address while 
            //   accepting the details and Pass by Value while displaying the details.





#include <stdio.h>

struct person
{
    char name[50];
    int age;
    char address[100];

};
 void accept(struct person *p1)
 {
    printf(" enter name= " );
    scanf("%s",p1->name);

do 
{
    printf(" enter age= ");
    scanf("%d",&p1->age);

    if(p1->age<=0)
    {
    printf("Invalid age; re-enter ");
    }
}while(p1->age<=0);

    printf("enter address=  " );
    scanf("%s",p1->address);
 }

  void display(struct person p1)
  {

     printf("\n\n----- Person Details -----\n");
    printf("  name: %s \n",p1.name);
    printf("  age:  %d \n",p1.age);
    printf(" address:  %s \n",p1.address);

  }
int main()
{

struct person p1;
accept(&p1);
display(p1);
    return 0;
}

