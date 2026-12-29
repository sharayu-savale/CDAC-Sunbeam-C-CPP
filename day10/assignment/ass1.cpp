
// Complex Number Addition Using + Operator

// Problem Statement:
// Write a C++ program to create a class named Complex to
//  perform addition of two complex
// numbers using binary operator overloading.




#include <iostream>
using namespace std;

class Complex
{
private:
    int real;
    int imag;

public:
    // Accept complex number
    void accept()
    {
        cin >> real >> imag;
    }

    // Overloading binary + operator
    Complex operator+(Complex c)
    {
        Complex temp;

        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }

    // Display complex number
    void display()
    {

     cout<<real << " + " << imag << "i";
      
    }
};

int main()
{
    
    int choice;
    cin >> choice;
    Complex c1, c2, c3;

    c1.accept();
    c2.accept();

    c3 = c1 + c2;

    c3.display();

    return 0;
}