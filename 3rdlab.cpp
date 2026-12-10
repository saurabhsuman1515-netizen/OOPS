#include <iostream>
using namespace std;

// 1. Inline function for addition
inline int add(int a, int b) {
    return a + b;
}

// 2. Function with default argument for subtraction
int subtract(int a, int b = 0) {
    return a - b;
}

// 3. Function overloading for multiplication

// Two integer arguments
int product(int a, int b) {
    return a * b;
}

// Two double arguments
double product(double a, double b) {
    return a * b;
}

// Three integer arguments
int product(int a, int b, int c) {
    return a * b * c;
}

int main() {

    // Inline function
    cout << "Addition using inline function: "
         << add(2, 4) << endl;

    // Default argument
    cout << "Subtraction using default argument: "
         << subtract(9, 5) << endl;

    // Function overloading - 2 int arguments
    cout << "Multiplication of two integers: "
         << product(2, 4) << endl;

    // Function overloading - 2 double arguments
    cout << "Multiplication of two doubles: "
         << product(2.5, 4.0) << endl;

    // Function overloading - 3 int arguments
    cout << "Multiplication of three integers: "
         << product(2, 4, 3) << endl;

    // 4. Modern C++: auto and range-based for loop
    int arr[5] = {2, 3, 4, 5, 6};

    cout << "\nArray elements using auto and range-based for loop:"
         << endl;

    for (auto i : arr) {
        cout << i << endl;
    }

    return 0;
}
