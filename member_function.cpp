#include<iostream>
using namespace std;
// Creating a class with member functions
class findSum{
    public:
        int a, b;
        void getValues();
        int getSum();
};

//To write a member function outside a class in C++, you define the function after the class, 
// but you must use the scope resolution operator (::) to show it belongs to that class.
// Defining member functions outside the class
void findSum::getValues(){
    cout << "Enter two numbers: ";
    cin >> a >> b;
};

int findSum:: getSum(){
    return a + b;
};

// accessing member function as normal function in the class
int main(){
    findSum obj;
    obj.getValues();
    int sum = obj.getSum();
    cout << "The sum is: " << sum << endl;
    return 0;
};

// class findArea{
//     public:
//         int length, breadth;
//         void getValues(){
//             cout << "Enter length and breadth: ";
//             cin >> length >> breadth;
//         };
//         //member function defined inside the class
//         int getArea(){
//             return length * breadth;
//         };
// };

// int main(){
//     findArea obj;
//     obj.getValues();
//     int area = obj.getArea();
//     cout << "The area is: " << area << endl;
//     return 0;
// };