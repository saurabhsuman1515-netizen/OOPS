#include <iostream>
using namespace std;
class Varadic {
public:
    int sum() {
        return 0;
    }
        template <typename... Args>
    int sum(int first, Args... args) {
        return first + sum(args...);
    }
};
int main(){
        Varadic v;
    cout << "Sum of 2 numbers: " << v.sum(10, 20) << endl;
    cout << "Sum of 3 numbers: " << v.sum(10, 20, 30) << endl;
    return 0;

}