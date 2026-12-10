#include <iostream>
using namespace std;

class Employee {
private:
    int empNo;
    string name;

public:
    Employee(int n, string s) {
        empNo = n;
        name = s;
    }
    friend void compare(Employee const &e1, Employee const &e2);
};
void compare(const Employee &e1, const Employee &e2) {
    if (e1.empNo > e2.empNo) {
        cout << "Employee with higher number:"<<endl;
        cout << "Employee Number: " << e1.empNo << endl;
        cout << "Name: " << e1.name << endl;
    }
    else if (e2.empNo > e1.empNo) {
        cout << "Employee with higher number:"<<endl ;
        cout << "Employee Number: " << e2.empNo << endl;
        cout << "Name: " << e2.name << endl;
    }
    else {
        cout << "Both employees have equal employee numbers.";
    }
}

int main() {
    Employee e1(101, "Rahul");
    Employee e2(105, "Amit");

    compare(e1, e2);

    return 0;
}