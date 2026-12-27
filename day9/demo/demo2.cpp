#include <iostream>
using namespace std;

//dynamic memory allocation
int main()
{
    
    int *ptr = new int(40) ;//dynamic memory has got init with desired value 
    cout<<"value at ptr:"<<*ptr<<endl;

    *ptr =20;
    cout<<"value at ptr:"<<*ptr<<endl;


}