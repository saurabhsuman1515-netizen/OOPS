#include <iostream>
using namespace std;
class Animal {
public:
    void sound() {
        cout << "Animal makes a sound." << endl;
    }
};
class Dog : public Animal {
public:
    void sound() {
        cout << "Dog sounds : Woof Woof!" << endl;
    }
};
class Cat : public Animal {
public:
    void sound() {
        cout << "Cat sounds : Meow Meow!" << endl;
    }
};

int main() {
    Animal a;
    Dog d;
    Cat c;

    a.sound();
    d.sound();
    c.sound();

    return 0;
}
//sauarbh suman
//2500320101041