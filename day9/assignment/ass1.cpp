    // Problem Statement:
    // Student Marks Management Using Dynamic Array Write a C++ program to manage the marks of multiple 
    // students using a dynamic array. The program should accept the number of students from the user, 
    // dynamically allocate memory to store their marks using the new operator, perform different operations 
    // on the marks using user-defined functions, and release the allocated memory using the delete[] operator.


#include<iostream>
using namespace std;


void acceptMarks(int n,int arr[])

{
    cout<<"Enter marks of students :"<<endl;
    for (int i=0;i<n;i++)
    {
        cin >> arr[i];
    }   

}

void displayMarks(int n,int arr[])  
  {

    cout<<"marks of all student:"<<endl;
     for (int i=0;i<n;i++)
     cout<<" "<<arr[i]<<endl;
  }

void calculateTotal(int n,int arr[])
    {
        int total=0;
        for (int i=0;i<n;i++)
        {
            total = total +arr[i];
        }
    cout<<"Total marks:"<<total<<endl;
        
    }

 float calculateAverage(int n,int arr[])
 {
    int sum=0;
    for (int i=0;i<n;i++)
        {
            sum = sum +arr[i];
        }
    float avg = (float)sum/n;
    cout<<"average:"<<avg<<endl;
 }

 void findHighestMarks(int n,int arr[]) 
 {
    int max = arr[0];
    for (int i=0;i<n;i++)
        {   if(arr[i]>max)
            {
             max =arr[i];
            }
        }

    cout<<"Highest mark:"<<max<<endl;
 }

  void findLowestMarks(int n,int arr[]) 
 {
    int min = arr[0];
    for (int i=0;i<n;i++)
        {   if(arr[i]<min)
            {
             min =arr[i];
            }
        }

    cout<<"lowest mark:"<< min<<endl;
 }


int main()
{
    int n;
    int total;
    int avg;
     
    cout<<"Enter number of students:";
    cin>>n;

    int *ptr = new int[n];
    
    {
       
            acceptMarks(n,ptr);
            displayMarks(n,ptr)  ;
        
            calculateTotal(n,ptr) ;
            
        
            calculateAverage(n,ptr)  ;
            
        
         
            findHighestMarks(n,ptr) ;
        
        
            findLowestMarks(n,ptr)  ;

            delete[] ptr;

            ptr = nullptr;
                       
        
    }

}