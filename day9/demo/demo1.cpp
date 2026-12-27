#include <iostream>
using namespace std;

//dynamic memory allocation
int main()
{
    int *ptr = new int ;//dynamic memory has got init with garbage value
    cout<<"value at ptr:"<<*ptr<<endl;

    *ptr =20;
    cout<<"value at ptr:"<<*ptr<<endl;


}