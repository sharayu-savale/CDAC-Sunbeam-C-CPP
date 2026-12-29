

// Problem Statement:
// Write a C++ program to create a class named Student to compare the marks of two students
// using equality operator overloading
#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int studentId;
    string studentName;
    double marks;

public:
    // Parameterized constructor
    Student(int studentId, string studentName, double marks)
    {
        this->studentId = studentId;
        this->studentName = studentName;
        this->marks = marks;
    }

    // Overloading == operator
    bool operator==(Student s)
    {
        return this->marks == s.marks;
    }

    // Display function
    void display()
    {
        cout << studentId << " " << studentName << " " << marks << endl;
    }
};

int main()
{
    int id;
    double marks1, marks2;

    cin >> id >> marks1 >> marks2;

    Student S1(id, "Student1", marks1);
    Student S2(id, "Student2", marks2);

    if (S1 == S2)
    {
        cout << "Equal";
    }
    else
    {
        cout << "Not Equal";
    }

    return 0;
}