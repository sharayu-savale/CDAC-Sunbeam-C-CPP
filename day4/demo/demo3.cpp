#include <stdio.h>


struct stduent
{
    int rollNo;
    char sec;
    double per;
};
int main()
{
struct stduent std = {101,'A',88.76};

printf("\n=====student info===== \n");

printf("rollNo = %d\n",std.rollNo);
printf("sec = %c\n",std.sec);
printf("per = %.2lf\n",std.per);


    return 0;
}