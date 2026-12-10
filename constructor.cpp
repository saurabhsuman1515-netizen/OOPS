// #include <iostream>
// using namespace std;

// class Student{
//     private:
//     int roll_no;
//     string name;
//     float marks;
//     public:
//     Student(int r, string n,float m){
//         roll_no = r;
//         name = n;
//         marks = m;
//     }
//     Student(const Student &S){
//         roll_no = S.roll_no;
//         name = S.name;
//         marks = S.marks;
//     }
//     void display(){
//         cout<<"The Roll Number of "<<name <<" "<<"is "<<roll_no<<" having marks "<<marks<<endl;
//     }
// };
// int main(){
//     Student S1(14 ,"saurabh", 90.5);
//     Student S2(S1);
//     S1.display();
//     S2.display();

//     return 0;
// }


// 2nd question

// #include <iostream>
// using namespace std;
// class Employee{
//     int employee_id;
//     string employee_name;
//     float salary;
//     public:
//     Employee(int id,string n,float s){
//         employee_id=id;
//         employee_name = n;
//         salary = s;
//     }
//     void modify(int t){
//         salary = t;
//     }
//     Employee(const Employee &E){
//         employee_id=E.employee_id ;
//         employee_name=E.employee_name;
//         salary = E.salary;
//     }
//     void dispaly(){
//         cout<<"The Employee "<<employee_name<<" has employee-id "<<employee_id<<" has salary "<<salary<<endl;
//     }
// };
// int main(){
//     Employee E1(25347,"Mandeep Singh" ,10000.89);
//     Employee E2(E1);
//     E1.dispaly();
//     E2.modify(250000);
//     E2.dispaly();
//     return 0;
// }

// 3rd question

#include <iostream>
using namespace std;

class Student{
    string name;
    int roll_no;
    int marks_sub_1;
    int marks_sub_2;
    int marks_sub_3;
    Student(string n,int r,int x,int y,int z){
     name =n;
     roll_no=r;
     marks_sub_1=x;
     marks_sub_2=y;
     marks_sub_3=z;
    }
    Student(const Student &S){
     name =S.name;
     roll_no=S.roll_no;
     marks_sub_1=S. marks_sub_1;
     marks_sub_2=S. marks_sub_2;
     marks_sub_3=S. marks_sub_3;
    }
    void total_marks(int t){
          t = marks_sub_1+marks_sub_2+marks_sub_3;
    }static.cpp
};

