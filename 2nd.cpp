// Design a programm to convert a procedural implementation into a  by using class and object oriented programming concepts in C++14.

#include <bits/stdc++.h>
using namespace std;

class student{
    public:
    int roll_no;
    float marks1;
    float marks2;
    float marks3;
    string name;
    void input(){
        cout<<"Enter Roll No: ";
        cin>>roll_no;
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter Marks of 3 subjects: ";
        cin>>marks1>>marks2>>marks3;
    }
    float percentage(){
        float percent = (marks1+marks2+marks3)*100/300;
        return percent;
    }
    void display(){
        cout<<"Roll No: "<<roll_no<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Marks1: "<<marks1<<endl;
        cout<<"Marks2: "<<marks2<<endl;
        cout<<"Marks3: "<<marks3<<endl;
        cout<<"Percentage: "<<percentage()<<endl;
    }
};
    int main(){
        student s;
        s.input();
        s.display();
        return 0;
    }

