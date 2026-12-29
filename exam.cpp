// Write a C++ program to create a class named Student to manage student information
//  and demonstrate Function Overloading using multiple member functions with the same
//   name but different parameter lists. Requirements
// 1. Create a class named Student.
// 2. Declare the following private data members:
//           studentId – Integer  studentName – String  theoryMarks – Integer
//            labMarks – Integer  internalMarks – Integer  totalMarks – Integer
//  3. Define the following constructors: 
//      Parameterless Constructor: Initialize all data members with appropriate default values.
//      Parameterized Constructor: Accept and initialize studentId and studentName. 
//   4. Define getter member functions to retrieve the values of all data members:
//           getStudentId() – Return student ID.  getStudentName() – Return student name.
//            getTheoryMarks() – Return theory marks.  getLabMarks() – Return lab marks.
//             getInternalMarks() – Return internal marks.  getTotalMarks() – Return total marks.
//  5. Define the following overloaded member functions named calculateMarks():
//          calculateMarks(int theoryMarks) – Calculate total marks using theory marks only.
//          calculateMarks(int theoryMarks, int labMarks) – Calculate total marks using theory marks and lab marks.
//             calculateMarks(int theoryMarks, int labMarks, int internalMarks) – 
//            Calculate total marks using theory marks, lab marks and internal marks.
//  6. Each overloaded calculateMarks() function should:  Calculate the total marks based on the given parameters.
//       Store the calculated result in the totalMarks data member.  Return the calculated total marks.
//  7. Define a member function named acceptStudent() to accept the following student details from the user: 
//      Student ID  Student Name  Theory Marks  Lab Marks  Internal Marks 
// 8. Define a destructor to display an appropriate message when the student object is destroyed.
// 9. In the main() function:  Create one Student object using the parameterless constructor. 
//      Accept student details using the acceptStudent() member function. 
//      Call all three overloaded calculateMarks() functions.
//     Use getter functions to retrieve and display student details and calculated total marks after each calculation.
//     Create another Student object using the parameterized constructor and demonstrate its usage. 
// 10. Demonstrate that function overloading allows multiple member functions to have the same name with different
//      numbers of parameters. Expected Marks Calculations Function Call Marks Calculation calculateMarks(60) 
//      Theory Marks Expected Total Marks calculateMarks(60, 20) 60 Theory Marks + Lab Marks 80 
//      calculateMarks(60, 20, 10) Theory Marks + Lab Marks + Internal Marks 90 

#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int studentId;
    string studentName;
    int theoryMarks;
    int labMarks;
    int internalMarks;
    int totalMarks;

    static bool showMessage;

public:

   
    Student()
    {
        studentId = 0;
        studentName = "";
        theoryMarks = 0;
        labMarks = 0;
        internalMarks = 0;
        totalMarks = 0;
    }

   
    Student(int id, string name)
    {
        studentId = id;
        studentName = name;
        theoryMarks = 0;
        labMarks = 0;
        internalMarks = 0;
        totalMarks = 0;
    }

   
    int getStudentId()
    {
        return studentId;
    }

    string getStudentName()
    {
        return studentName;
    }

    int getTheoryMarks()
    {
        return theoryMarks;
    }

    int getLabMarks()
    {
        return labMarks;
    }

    int getInternalMarks()
    {
        return internalMarks;
    }

    int getTotalMarks()
    {
        return totalMarks;
    }

   
    void acceptStudent()
    {
        cin >> studentId >> studentName
            >> theoryMarks >> labMarks >> internalMarks;

        totalMarks = theoryMarks + labMarks + internalMarks;
    }

   
    int calculateMarks(int t)
    {
        theoryMarks = t;
        totalMarks = t;
        return totalMarks;
    }

    int calculateMarks(int t, int l)
    {
        theoryMarks = t;
        labMarks = l;
        totalMarks = t + l;
        return totalMarks;
    }

    int calculateMarks(int t, int l, int i)
    {
        theoryMarks = t;
        labMarks = l;
        internalMarks = i;
        totalMarks = t + l + i;
        return totalMarks;
    }

    
    ~Student()
    {
        if(showMessage)
        {
            cout << "Student object destroyed: "
                 << studentName << endl;
        }
    }

    static void enableMessage()
    {
        showMessage = true;
    }
};

bool Student::showMessage = false;

int main()
{
    int choice;
    cin >> choice;

    switch(choice)
    {
        case 1:
        {
            Student s;

            cout << "studentId = " << s.getStudentId() << endl;
            cout << "studentName = " << s.getStudentName() << endl;
            cout << "theoryMarks = " << s.getTheoryMarks() << endl;
            cout << "labMarks = " << s.getLabMarks() << endl;
            cout << "internalMarks = " << s.getInternalMarks() << endl;
            cout << "totalMarks = " << s.getTotalMarks() << endl;
            break;
        }

        case 2:
        {
            Student s;
            s.acceptStudent();
            cout << "Student details accepted successfully." << endl;
            break;
        }

        case 3:
        {
            Student s;
            int t;
            cin >> t;
            cout << "Total Marks = " << s.calculateMarks(t) << endl;
            break;
        }

        case 4:
        {
            Student s;
            int t, l;
            cin >> t >> l;
            cout << "Total Marks = " << s.calculateMarks(t, l) << endl;
            break;
        }

        case 5:
        {
            Student s;
            int t, l, i;
            cin >> t >> l >> i;
            cout << "Total Marks = " << s.calculateMarks(t, l, i) << endl;
            break;
        }

        case 6:
        {
            Student s;
            s.acceptStudent();

            s.calculateMarks(s.getTheoryMarks(),
                             s.getLabMarks(),
                             s.getInternalMarks());

            cout << "getStudentId() = " << s.getStudentId() << endl;
            cout << "getStudentName() = " << s.getStudentName() << endl;
            cout << "getTheoryMarks() = " << s.getTheoryMarks() << endl;
            cout << "getLabMarks() = " << s.getLabMarks() << endl;
            cout << "getInternalMarks() = " << s.getInternalMarks() << endl;
            cout << "getTotalMarks() = " << s.getTotalMarks() << endl;
            break;
        }

        case 7:
        {
            int id;
            string name;
            cin >> id >> name;

            Student s(id, name);

            cout << "studentId = " << s.getStudentId() << endl;
            cout << "studentName = " << s.getStudentName() << endl;
            break;
        }

        case 8:
        {
            Student s;
            int t;
            cin >> t;
            cout << "Total Marks = " << s.calculateMarks(t) << endl;
            break;
        }

        case 9:
        {
            Student s;
            int t, l, i;

            cin >> t;
            s.calculateMarks(t);
            cout << "After first call: totalMarks = "
                 << s.getTotalMarks() << endl;

            cin >> t >> l;
            s.calculateMarks(t, l);
            cout << "After second call: totalMarks = "
                 << s.getTotalMarks() << endl;

            cin >> t >> l >> i;
            s.calculateMarks(t, l, i);
            cout << "After third call: totalMarks = "
                 << s.getTotalMarks() << endl;
            break;
        }

        case 10:
        {
            Student::enableMessage();

            {
                Student s1;
                Student s2(102, "Rahul Sharma");
            }
            break;
        }

        default:
            cout << "Invalid choice";
    }

    return 0;
}