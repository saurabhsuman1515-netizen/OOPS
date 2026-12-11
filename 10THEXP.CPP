//Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks.

#include <iostream>
#include <memory>
using namespace std;

class Student {
public:
    int rollno;
    string name;

    Student(int r, string n) {
        rollno = r;
        name = n;
        cout << "Constructor Called" << endl;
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

    cout << "\n UNIQUE POINTER \n";

    unique_ptr<Student> p1 = make_unique<Student>(101, "Saurabh");

    p1->display();

    cout << "\n SHARED POINTER \n";

    shared_ptr<Student> p2 = make_shared<Student>(102, "Rahul");

    shared_ptr<Student> p3 = p2;

    p2->display();

    cout << "Reference Count: " << p2.use_count() << endl;

    p3.reset();

    cout << "Reference Count After Reset: " << p2.use_count() << endl;

    return 0;
}