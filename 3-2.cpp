// #include <iostream>
// using namespace std;

// class A{
//     public:
//    void show(){
//     cout<<"i am base class";
//    }
// };
// class B : public A{ // overriding
// public:
//     void show(){
//         cout<<"i am derived class";
//     }
// };
// int main(){
//     B b;
//     b.show();
//     return 0;
// }

#include <iostream>
using namespace std;

class A{
    public:
   void show(){
    cout<<"i am base class";
   }
};
class B : public A{ // overriding
public:
    void show(){
        cout<<"i am derived class";
    }
};
int main(){
    A* ptr;
    B b;
    ptr = &b;
    ptr->show();
    return 0;
}


#include <iostream>
using namespace std;

class A{
    public:
   virtual void show(){
    cout<<"i am base class";
   }
};
class B : public A{ // overriding
public:
    void show(){
        cout<<"i am derived class";
    }
};
int main(){
    A* ptr;
    B b;
    ptr = &b;
    ptr->show();
    return 0;
}