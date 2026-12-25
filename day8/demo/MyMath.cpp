#include"MyMath.h"
//Source File
//Definition

    MyMath::MyMath()
    {
        num1 = 10;
        num2 = 20;
    }
    
    
    MyMath:: MyMath(int n1 ,int n2)
    {
        num1=n1;
        num2=n2;

    }
    int MyMath:: add()
    {
        return num1+num2;
    }
    int MyMath:: sub()
    {
        return num1-num2;
    }

        