#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    void operator-() {
        real = -real;
        imag = -imag;
    }

    Complex operator+(Complex c) {
        Complex temp(0, 0);

        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(10, 20);
    Complex c2(5, 10);

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    Complex c3 = c1 + c2;

    cout << "\nAddition of Complex Numbers: ";
    c3.display();

    -c1;

    cout << "\nAfter Unary Minus: ";
    c1.display();

    return 0;
}