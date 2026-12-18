#include <stdio.h>


struct stduent
{
    int rollNo;
    char sec;
    double per;
};
// Function to display student information
// Pass by Value


 void display(struct stduent std)
  {
    
    printf("\n=====student info===== \n");

    printf("rollNo = %d\n",std.rollNo);
    printf("sec = %c\n",std.sec);
    printf("per = %.2lf\n",std.per);
  }
int main()
{
struct stduent std1 = {101,'A',88.76};
struct stduent std2 = {91,'b',65.98};
// Passing structure variables to function
  // Pass by Value

     display(std1);
     
     display(std2);

    return 0;
}