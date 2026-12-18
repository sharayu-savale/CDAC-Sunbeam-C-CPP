#include <iostream>
using namespace std;

int main(){
    int i,j;
    int arr[3] [3]= {10,  20,  30,   11,  22, 33,   555,   666,   777};
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
         cout<<" "<<arr[i][j];
         cout<<endl;
    }
}