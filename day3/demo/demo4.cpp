#include <iostream>
using namespace std;


// passing array to the function
//Note:- when we pass the array to the function it will be pass by 
//address always.
//1
//pass by address
void print(int *ptr)
{
    for(int i=0;i<5;i++)
    cout<<" "<<ptr[i] <<endl;
}

//2 
//pass by address
void display(int *arr)
{
    for(int i=0;i<5;i++)
    cout<<" "<<arr[i];
    cout<<"in display() size of array = "<< sizeof(arr) ;

    //4 or 8 byte => arr is pointer
    //20 byte => arr is array
}


int main(){
    int arr[5]={10,20,30,40,50};
    print(arr);
    cout<<"in main() size of array = "<< sizeof(arr)<< endl;
    display(arr);
    


}