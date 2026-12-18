
// 1. Reverse an Array Without Using a Second Array Problem
//  Statement :Write a C program to accept 7 integer elements 
//  from the user and reverse the elements of the array without
//   using a second array. The program should reverse the original 
//   array by swapping its elements, such that the first element becomes
//    the last element, the second element becomes the second-last element, and so on. 


#include <iostream>
using namespace std;
int main(){
    int n;

    
    cout<<"enter number of elements:";
    cin>>n;

    if(n<=0)
    {
        cout<<"invalid number of elements";
        return 0;
    }
    int arr[n];
    cout<<"enter array elements:";
    for(int i=0 ;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"original array = ";
    for(int i=0 ;i<n;i++)
    {
        cout<<" "<<arr[i];
    }
 
    //reverse the array
    int temp;
     for(int i=0 ; i<n/2 ; i++)
     {
        temp = arr[i];
        arr[i]= arr[n-1-i];
        arr[n-1-i] = temp ;
     }

     cout<< "\n reversed array";
     for(int i=0 ;i<n;i++)
    {
        cout<<" "<<arr[i];
    }


    return 0;
}