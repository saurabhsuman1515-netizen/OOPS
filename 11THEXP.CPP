#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }

    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;

    cout << "Addition of two integers: "
         << c.add(10, 20) << endl;

    cout << "Addition of two float numbers: "
         << c.add(10.5f, 20.5f) << endl;

    cout << "Addition of three integers: "
         << c.add(10, 20, 30) << endl;

    cout << "Addition of two double numbers: "
         << c.add(10.25, 20.75) << endl;

    return 0;
}