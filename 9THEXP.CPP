#include <iostream>
using namespace std;

class Student {
public:
    int rollno;
    string name;
    float marks;

    void getData() {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    int n;

    cout << "Enter Number of Students: ";
    cin >> n;

    Student *s = new Student[n];

    cout << "\nEnter Student Details:\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        s[i].getData();
    }
    Student *ptr = s;

    cout << "\n STUDENT RECORDS \n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        (ptr + i)->display();
    }

    delete[] s;

    return 0;
}