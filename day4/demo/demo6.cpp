#include <iostream>
using namespace std;

struct stduent
{
    int rollNo;
    char sec;
    float per;
};

 void display (struct stduent s1)

{
 cout << "\n===== Student Information =====" << endl;
    cout<<"roll no="<< s1.rollNo<<endl;
    cout<<"section="<< s1.sec<<endl;
    cout<<"percentage="<<s1.per <<endl;


}

 void accept(struct stduent s1)
 {
    cout<<"enter the roll no:";
    cin>>s1.rollNo;
    cout<<"enter the section:";
    cin>>s1.sec;
    cout<<"enter the percentage:";
    cin>>s1.per;
 }



int main(){
struct stduent s1;

accept( s1);
display ( s1);
 
}