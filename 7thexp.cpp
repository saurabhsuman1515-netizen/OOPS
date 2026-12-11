//Implement a program using static members and friend functions to illustrate shared data and controlled access.
 
#include <iostream>
using namespace std;

class Student {
public:
    int rollno;
    string name;
    static int count;

    void getData() {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Name: ";
        cin >> name;

        count++;
    }
    void display() {
        cout << "\nRoll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
    }
    friend void showCount(Student s);
};
int Student::count = 0;
void showCount(Student s) {
    cout << "\nTotal Students: " << Student::count << endl;
}

int main() {
    Student s1, s2, s3;

    s1.getData();
    s2.getData();
    s3.getData();

    cout << "\n STUDENT DETAILS \n";

    s1.display();
    s2.display();
    s3.display();

    showCount(s1);

    return 0;
}