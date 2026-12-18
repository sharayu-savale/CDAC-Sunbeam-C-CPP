#include <iostream>
#include <cstring>
using namespace std;

int myStrLen(char *s1)
{
    int count =0;

    for(int i=0;s1[i]!='\0';i++)
    {
        count ++;
    }

    return count;
}
int main()

{
char str[]={'a','b','c','d','\0'};
char str1[15];

cout<<"size of str="<<sizeof(str)<<endl;
int res = strlen(str);

cout<<"len of string str ="<<res <<endl;

//Q. Copy the string str contents in another string str1 ?

    // strcpy(destination, source);
     strcpy(str1,str);

     cout<<"str1="<<str1<<endl;

      //Q. Simulate the string lib fun strlen() ?
    res = myStrLen(str);
    cout<<"len of str using myStrLen="<<res <<endl;

    return 0;
}