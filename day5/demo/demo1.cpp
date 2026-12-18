#include <iostream>
using namespace std;

 void canPersonVote(bool cv)
{
    if(cv)
    {
        cout<<"Person can Vote:"<<endl;
    }
    else
    {
        cout<<"Person can not Vote:"<<endl;
    }
}

int main()
{
    int age =18;
    bool canvote;

    if(age>=18)
    {
        canvote = true;
    }
    else
    {
        canvote = false;
    }

    cout<<"canvote="<<canvote<<endl;
    canPersonVote(canvote);

     cout<<"sizeof bool var= "<<sizeof(bool)<<endl;
}