//create a class numbers with two private data memebers using friend funtion to calculate their sum.


// #include <iostream>
// using namespace std;
// class numbers{
//     private:
//     int n,m;
//     public:
//     void input(int x,int y){
//         n=x;
//         m=y;
//     }
//    friend void display(numbers N){
//     cout<<"sum = "<<N.n+N.m;
//    }
// };
// int main(){
//     numbers Num;
//     Num.input(5,10);
//     display(Num);
//     return 0;

// }


//cretae a class student having three private marks use a freind function to calculate and display the average.


// #include <iostream>
// using namespace std;
// class students{
//     private:
//     int n,m,o;
//     public:
//     void input(int a,int b,int c){
//         n=a;
//         m=b;
//         o=c;
//     }
//       friend void display(students s){
//        cout<<"average = "<<(s.n+s.m+s.o)/3;
//      }
// };
// int main(){
//     students st;
//     st.input(80,92,85);
//     display(st);
//     return 0;
// }


//create a class containing three private numbers use a freind function to find the largest number.

// #include <iostream>
// using namespace std;
// class numbers{
//     private:
//     int n,m,o;
//     public:
//     void input(int a,int b,int c){
//         n=a;
//         m=b;
//         o=c;
//     }
//     friend void display(numbers s){
//         int largest = s.n;
//         if (s.m > largest) 
//         largest = s.m;
//         if (s.o > largest)
//         largest = s.o;
//         cout << "largest = " << largest << endl;
//     }
// };
// int main(){
//     numbers st;
//     st.input(80,92,85);
//     display(st);
//     return 0;
// }


//cretae a class rectangle with private data members length and breadth use a freind function to calculate area.

// #include <iostream>
// using namespace std;
// class rectangle{
//     private:
//     int length,breadth;
//     public:
//     void input(int a,int b){
//         length=a;
//         breadth=b;
//     }
//       friend void display(rectangle s){
//        cout<<"area = "<<(s.length*s.breadth);
//      }
// };
// int main(){
//     rectangle r;
//     r.input(10,15);
//     display(r);
//     return 0;
// }


//create two objects of class students store marks in both objects and use a freind function to determine which student has highest marks.

#include <iostream>
using namespace std;
class students{
    private:
    int marks;
    public:
    void input(int a){
        marks = a;
    }
    friend void display(students s1, students s2){
        cout << "highest mark is : ";
        if (s1.marks > s2.marks){
            cout << s1.marks;
        }
        else{
            cout << s2.marks;
        }
    }
};
int main(){
    students st1, st2;
    int a, b;

    cout << "Enter the marks of 1st student : ";
    cin >> a;
    cout << "Enter the marks of 2nd student : ";
    cin >> b;

    st1.input(a);
    st2.input(b);
    display(st1, st2);
    return 0;
}


//create a class point containing private x and y cordinate .use a freind fiunction to calculate the distance using this two points.
//cretae a class number containing private data memeber use a freind function to swap the private values of two objects.