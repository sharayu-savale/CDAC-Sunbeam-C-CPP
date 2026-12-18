#include <iostream>
#include <cstring>

using namespace std;
  void lower(char *s1)
  {
    for(int i=0;s1[i]!= '\0';i++)
    {
        if(s1[i]>=65 && s1[i]<=90)
        {
            s1[i]=s1[i]+32;
        }
    }
  }

int main ()
{
char str[]={'A','B','C','D','\0'};
//Q. In given string conver all the capital case char into small case
   //char ?

   cout<<"str="<<str<<endl;
    lower(str);
   cout<<"===After Conversion Into Lower case=="<<endl;
    cout<<"str="<<str <<endl;
    
    return 0;
}