#include <iostream>
using namespace std;
int main (){
int age;

while(true)
{
 cout<<"Enter Age :";
 cin >>age;

 if(age>=1 && age<=120)
 {
  cout<<age<<endl;
  break;
 }
 else
 {
   cout << "Invalid Age! Please enter age between 1 and 120."<< endl; 
 }
}


return 0;
}
