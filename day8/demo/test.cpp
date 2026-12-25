//M55ain File

#include <iostream>
#include "MyMath.h"
using namespace std;

int main()
{
    int num1=10,num2 = 20;
    MyMath m1(num1,num2);
    int res = m1.add();

    cout<<"res of sum ="<< res << endl;
    res = m1.sub();
    cout<<"res of sub ="<< res << endl;

}