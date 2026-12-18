//Q2 Calculate Simple Interest Using Inline Function.
#include <iostream>
using namespace std;

inline float SI(float p,float t,float r)
{
    return(p*t*r)/100;
}

int main()
{
    float principle,time,rate,SimpleInterest;
    
    cout<< "Enter Principal Amount:";
    cin>> principle;
    
    
    cout<< "Enter Rate:";
    cin>> rate;
    
    
    cout<< "Enter Time:";
    cin>> time;
    
    SimpleInterest = SI(principle,time,rate);
    
    cout<< "Simple Interest=" << SimpleInterest <<endl;
    
    return 0;
}