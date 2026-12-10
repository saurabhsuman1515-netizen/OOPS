//solution of 1

// #include <bits/stdc++.h>
// using namespace std;

// class number {
//     public:
//     int n;
//     void add(number N){
//         n = n + N.n;
//     }
// };
// int main(){
//     number N1,N2;
//     N1.n = 50;
//     N2.n = 100;
//     cout<<"intial value \n";
//     cout<<"value of object1: "<< N1.n <<"\n and object2: "<<N2.n<<"\n";
//     N2.add(N1);
//     cout<<"new values"<<"\n";
//     cout<<"values of object1: "<<N1.n<<"\n"<<"values of object2: "<<N2.n;
//     return 0;
// }

//solution of 2

// #include <bits/stdc++.h>
// using namespace std;

// class student {
//     private:
//     string name;
//     int marks;
//     public:
//     void input(student s){
        
//     }
// };
// int main(){
//     student S1,S2;
//     N1.S

//     return 0;
// }

// Create a class Distance containing feet and inches. Write a function that accepts another Distance object and adds the two distances.

// #include <iostream>
// using namespace std;

// class Distance{
//     private:
//     int feet;
//     int inches;
//     public:
//     void input(int n,int m){
//         feet = n;
//         inches = m;
//     }
//     void add(Distance d){
//         feet += d.feet;
//         inches += d.inches;
//     }
//     void output(){
//         cout<<"Feet: "<<feet<<" Inches: "<<inches<<"\n";
//     }
// };
// int main(){
//     Distance d1, d2;
//     d1.input(5, 8);
//     d2.input(3, 4);
//     d1.add(d2);
//     d1.output();
//     return 0;
// }

// Create a class Time containing hours, minutes, and seconds. Pass one Time object to a member function and calculate the sum of two time objects.

// #include <iostream>
// using namespace std;

// class time {
//   private:
//   int hours , minutes , seconds;
//   public:
//   void input (int n,int m,int o){
//     hours = n;
//     minutes = m;
//     seconds = o;
//   }
// void add(time t){
//     hours += t.hours;
//     minutes += t.minutes;
//     seconds += t.seconds;
// }
// void output(){
//   cout<<hours<<" hours "<< minutes<<" minutes " <<seconds<<" seconds "<<endl;
// }
// };
// int main(){
//  time t1,t2;
//  t1.input(8,5,4);
//  t2.input(6,3,7);
//  t1.add(t2);
//  t1.output();
//  return 0;
 
// }
  

// Create an Employee class that hides salary and provides a function to increase salary by a given percentage. 

// #include <iostream>
// using namespace std;

// class Employee {
// private:
//     int salary;
// public:
//     Employee(int s) {
//         salary = s;
//     }
//     void increaseSalary(int percentage) {
//         salary += salary * percentage / 100;
//     }

//     void displaySalary() {
//         cout << "Salary: " << salary << endl;
//     }
// };
// int main() {
//     Employee emp(50000);

//     emp.displaySalary();

//     emp.increaseSalary(10);

//     emp.displaySalary();

//     return 0;
// }

// Create a LibraryBook class that hides the availability status and provides issueBook() and returnBook() functions.

#include <iostream>
using namespace std;

class librarybook{
     
};