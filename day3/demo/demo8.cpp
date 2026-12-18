#include <iostream>
using namespace std;
//Q. Write a function called as display and pass
    //the 2-D arra to it and print all the details of
    //2-D array in display() ?
     //2-D array

     //passing 2-D array to function
//1.
 void display(int arr[] [3])
 {
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
         cout<<" "<<arr[i][j];
         cout<<endl;
    }
 }
 //2
 void print(int(*arr)[3])
 {
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
         cout<<" "<<arr[i][j];
         cout<<endl;
    }
 }

int main(){
    int arr[3] [3]= {10,  20,  30,   11,  22, 33,   555,   666,   777};
    display(arr);
    print(arr);
}