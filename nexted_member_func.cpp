#include<iostream>
using namespace std;

class Area{
    public:
        int length, breadth;
        void getValues();
        int getArea();
};

// Defining member functions outside the class
void Area::getValues(){
    cout << "Enter length and breadth: ";
    cin >> length >> breadth;
};

// member function defined outside the class
// calling the first member function inside the second member function
int Area::getArea(){
    getValues();
    return length * breadth;    
};

int main(){
    Area obj;
    int area = obj.getArea();
    cout << "The area is: " << area << endl;
    return 0;
};