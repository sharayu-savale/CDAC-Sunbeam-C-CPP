#include <stdio.h>
struct stduent
{
    int rollNo;
    char sec;
    float per;
};


 void display( struct stduent std1)
 {
printf("\n=====student info===== \n");

printf("rollNo = %d\n",std1.rollNo);
printf("sec = %c\n",std1.sec);
printf("per = %.2f\n",std1.per);

 }
//global function
 void accept(struct stduent *std1)
{
    printf("Enter roll no =");
    scanf("%d",&std1 -> rollNo );

     printf("Enter sec =");
      scanf(" %c",&std1 -> sec);
     

      printf("Enter per =");
       scanf("%f",& std1 -> per);
}
int main()
{

    struct stduent std1;
    accept(&std1);
    display(std1);
}