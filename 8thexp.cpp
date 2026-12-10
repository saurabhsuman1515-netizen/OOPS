//write a programm to pass an object and arguments to perform operations on user defined data.
//create a class student containing roll number, name ,marks ,create  afunction that aceepte another student object and return the class object with highers marks.
#include <iostream>
using namespace std;

class Student
{
private:
    int rollno, marks;
    string name;

public:
    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    Student higherMarks(Student s)
    {
        if (this->marks >= s.marks)
        {
            return *this;
        }
        else
        {
            return s;
        }
    }

    void display()
    {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s1, s2, result;

    cout << "Enter details of Student 1:" << endl;
    s1.input();

    cout << "\nEnter details of Student 2:" << endl;
    s2.input();

    result = s1.higherMarks(s2);

    cout << "\nStudent with higher marks:" << endl;
    result.display();

    return 0;
}


