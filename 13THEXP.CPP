#include <iostream>
using namespace std;

class Number {
public:
    int value;

    Number(int x) {
        value = x;
    }

    operator int() {
        return value;
    }

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {

    int a = 10;
    float b = a;

    cout << "Basic to Basic Conversion: " << b << endl;

    int x = 50;
    Number n = x;

    cout << "\nBasic to Class Conversion: ";
    n.display();

    int y = n;

    cout << "\nClass to Basic Conversion: " << y << endl;

    return 0;
}