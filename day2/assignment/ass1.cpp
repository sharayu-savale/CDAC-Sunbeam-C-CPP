#include <iostream>
using namespace std;

int main ( ){

    while(true)
  {
    string password;

    bool uppercase = false;
    bool lowercase = false;
    bool digit = false;

    cout<<" \nenter password:";
    cin>> password;

    for(int i=0;i< password.length();i++)
    {
    
        if(password[i]>='A' && password[i]<='Z')
        {
            uppercase = true; 
        }
        else if(password[i]>='a' && password[i]<='z')
        {
            lowercase = true; 
        }
        else if(password[i]>='0' && password[i]<='9')
        {
            digit = true; 
        }

    }
        if(uppercase && lowercase && digit )   
        {
            cout << "password is valid";
            break;
        }
        else if(!uppercase)
        {
            cout<<"Missing uppercase character";
        }
        else if(!lowercase)
        {
            cout<<"Missing lowercase character";
        }else if(!digit)
        {
            cout<<"Missing digit character";
        }

    }
    return 0;

}