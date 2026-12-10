// // create a class student with a static datamemeber that keeps track of two numbers of obj created 


// // #include <iostream>
// // using namespace std;
// // class Student{
// //     int rollno;
// //     static int count;
// //     public:
// //     Student(int r){
// //         rollno = r;
// //         count++;
// //     }
// //     void display(){
// //         cout<<"Roll Number"<<rollno<<endl;
// //     }
// //     void showcount(){
// //         cout<<"Total students counts : "<<count<<endl;
// //     }
// // };
// // int Student::count = 0;
// // int main(){
// //     Student S1(100);
// //     Student S2(101);
// //     Student S3(102);
// //     S3.showcount();
// //     return 0;

// // }


// // create  a student class where all students share the same college name using static datamemeber


// // #include <iostream>
// // using namespace std;
// // class Student{
// //     int rollno;
// //     string name;
// //     public:
// //     static string collegename;
// //     Student(int r,string call){
// //         rollno = r;
// //         name = call;
// //     }
// //     void display(){
// //         cout<<"Roll number is "<<rollno<<" of "<<name<<" from college "<<collegename<<endl;
// //     }
// // };
// // string Student::collegename = "ABES Engineering College";
// // int main(){
// //     Student s1(12,"saurabh");
// //     s1.display();
// //     Student s2(13,"shan");
// //     s2.display();
// //     Student s3(14,"shivam");
// //     s2.display();
// //     Student s4(15,"shivang");
// //     s3.display();
// //     return 0;
// // }


// //design employee a class that automatically generate a unique employee id whenever a new object is created ,use a static data memeber to maintain the next avilable id

// // #include <iostream>
// // using namespace std;
// // class Employee {
// //     int employeeId;
// //     string name;
// //     static int nextId;  

// // public:
// //     Employee(string n) {
// //         name = n;
// //         employeeId = nextId++;
// //     }
// //     void display() {
// //         cout << "Employee Name: " << name << endl;
// //         cout << "Employee ID: " << employeeId << endl;
// //     }
// // };
// // int Employee::nextId = 1001;

// // int main() {
// //     Employee e1("Rahul");
// //     Employee e2("saurabh");
// //     Employee e3("shan");
// //     e1.display();
// //     cout << endl;
// //     e2.display();
// //     cout << endl;
// //     e3.display();
// //     return 0;
// // }

// // an organisation maintains employee attendence create a employee class containing employeeid employeeename and days present the classs
// //  should maintain total emplpoyees and total attendence record

// #include <iostream>
// using namespace std;
// class Employee {
//     int employeeId;
//     string employeename;
//     int dayspresents;
//     public:
//     static int total_attendence_record;
//     Employee(int id,string name,int day){
//         employeeId=id;x
//         employeename=name;
//         dayspresents=day;
//         total_attendence_record=day++;
//     }
//        void display() {
//        cout << "Employee Name: " << employeename << endl;
//        cout << "Employee ID: " << employeeId << endl;
//        cout<<"Total attendence: "<<dayspresents<<endl;
//     }
// };
// int Employee::total_attendence_record = 0;

// int main(){
//      Employee e1(12,"Rahul",7);
//      Employee e2(13,"saurabh",8);
//      Employee e3(14,"shan",9);
//      e1.display();
//      cout << endl;
//      e2.display();
//     cout << endl;
//      e3.display();
//     return 0;
// }