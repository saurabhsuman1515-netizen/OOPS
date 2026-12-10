// Develop a  programm to demonstrate to call by value,call by adress ,call by reference in C++14.
 
#include <bits/stdc++.h>
using namespace std;

int callByValue(int a ) {
    a = a + 10;
    return a;
}

int callByAddress(int *a) {
    *a = *a + 10;
    return *a;
}

int callByReference(int &a) {
    a = a + 10;
    return a;
}

int main(){
    int n = 20;

    callByValue(n);
    cout<<n<<endl;

    callByAddress(&n);
    cout<<n<<endl;

    callByReference(n);
    cout<<n<<endl;

    return 0;
}