//   2.    Addition of Two 3 × 3 Matrices Using 2D Arrays Problem
//       Statement Write a C program to accept two matrices of size 
//      3 × 3 from the user and perform matrix addition. 
//      The program should add the corresponding elements 
//      of both matrices and store the resultant values in
//      a third matrix named result. Display both input matrices
//       and the resultant matrix in proper matrix format. 






#include <iostream>
using namespace std;
int main(){

    int matrixA[3][3];
    int matrixB[3][3];
    int result[3][3];

    
    cout<<" elements in matrixA";
    for(int i=0;i<3;i++)
    {
         for(int j=0;j<3;j++)
         {
            cin >> matrixA[i][j];

         }
         cout << endl;
    }

     cout<<" \n matrixA :" << endl;
    for(int i=0;i<3;i++)
    {
         for(int j=0;j<3;j++)
         {
            cout << matrixA[i][j] << " ";

         }
         cout << endl;
    }
    
    cout<<" elements in matrixB=";
    for(int i=0;i<3;i++)
    {
         for(int j=0;j<3;j++)
         {
            cin >> matrixB[i][j];

         }
         cout << endl;
    }

    cout<<"  \n matrixB:"<< endl;
    for(int i=0;i<3;i++)
    {
         for(int j=0;j<3;j++)
         {
            cout<< matrixB[i][j] <<" ";

         }
         cout << endl;
    }
 
    cout<<" \n sum of matrix:\n ";
    for(int i=0;i<3;i++)
    {
         for(int j=0;j<3;j++)
         {
             result[i ][j] = matrixA[i][j]+matrixB[i][j];
            cout << result[i ][j] << " ";

         }

         cout <<endl;
    }
 
 


    return 0;
}