// 3. Menu-Driven String Manipulation Using User-Defined Functions in C++ 1. 

// Problem Statement Write a menu-driven C++ program to perform various string 
// manipulation operations using userdefined functions (represent string using array of characters) 
// The program should accept a string from the user and provide a menu containing different string operations.
//  Based on the user's choice, the program should perform the selected operation using an 
//  appropriate user-defined function. The program should continue displaying the menu until 
//  the user selects the Exit option.
//   1. Accept a string containing multiple words from the user using. 
//  2. Display the following menu: 

//  ========== STRING MANIPULATION MENU ========== 
//   1. Find Length of String
//   2. Check Whether String is Palindrome 
//   3. Count Vowels in String 
//   4. Convert String into Uppercase 
//   5. Exit 


#include <iostream>

using namespace std;

// // Function declarations
 int lengthstring(char str[])
 {
    int count = 0;
    for(int i=0;str[i]!='\0';i++)
    {
        count ++;
    }
    
    return count;
 }


    void palindrome(char str[])
{
    int i = 0;
    int j = lengthstring(str) - 1;

    while(i < j)
    {
        if(str[i] != str[j])
        {
            cout << "Not Palindrome";
            return;
        }

        i++;
        j--;
    }

    cout << "Palindrome";

 }

 void countvowels(char str[])
 {
    int count = 0;
    for(int i=0;str[i]!='\0';i++)
    {
    if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
    count ++;
    }
        cout<<" Count Vowels in String = "<<count;
 }
 void inuppercase(char str[])
 {
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<='z' )
        str[i]=str[i]-32;
    }
    cout<<"uppercase string:"<<str;
 }
int main()
{
char str[50];
int choice;
    
cout<<"Enter a string:";
cin.getline(str,50);

cout<<"string:";

do
{
    cout<<" \n1.Find Length of String ";
    cout<<" \n2.Check Whether String is Palindrome  ";
    cout<<"\n3.Count Vowels in String   ";
    cout<<" \n4.Convert String into Uppercase  ";
    cout<<"\n5. Exit  \n ";

    cout<<" \nEnter choice";
    cin >> choice ;

    switch(choice)
    {
        case 1:
        
            cout<<"Length of String = "<< lengthstring(str);
            
            break;

        case 2:
            palindrome(str);
            break;

        case 3:
            countvowels(str);
            break;
        case 4:
            inuppercase(str);
            break;

        case 5:
            cout<<"Exiting program...";
            break;

        default:
                cout << "Invalid choice! Please enter 1 to 5.";
    }


}while(choice!=5);


    return 0;
    }
