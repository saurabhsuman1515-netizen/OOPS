//Develop a program to demonstrate different types of constructors and destructor behavior in object lifecycle management.

#include <iostream>
using namespace std;

class Student {
public:
    int rollno;
    string name;

    Student() {
        rollno = 0;
        name = "Unknown";
        cout << "Default Constructor Called" << endl;
    }

    Student(int r, string n) {
        rollno = r;
        name = n;
        cout << "Parameterized Constructor Called" << endl;
    }

    Student(Student &s) {
        rollno = s.rollno;
        name = s.name;
        cout << "Copy Constructor Called" << endl;
    }

    void display() {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
    }

    ~Student() {
        cout << "Destructor Called for " << name << endl;
    }
};

int main() {

    Student s1;
    s1.display();

    cout << "\n";

    Student s2(101, "Saurabh");
    s2.display();

    cout << "\n";

    Student s3(s2);
    s3.display();

    cout << "\nEnd of Main Function" << endl;

    return 0;
}