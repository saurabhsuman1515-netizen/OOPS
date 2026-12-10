

#include <iostream>
using namespace std;

class Calculator {
public:
    // Base case
    int sum() {
        return 0;
    }

    // Variadic function using template
    template <typename... Args>
    int sum(int first, Args... args) {
        return first + sum(args...);
    }
};

int main() {
    Calculator obj;

    cout << "Sum of 2 numbers: " << obj.sum(10, 20) << endl;
    cout << "Sum of 3 numbers: " << obj.sum(10, 20, 30) << endl;
    cout << "Sum of 5 numbers: " << obj.sum(10, 20, 30, 40, 50) << endl;

    return 0;
}