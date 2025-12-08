#include<iostream>
using namespace std;

class Area{
    private:
        // Private members
        int length;
    public:
        // Public members
        float breadth;
        void setLength(float l); // Setter function
        float getLength();  // Getter function
        float getArea(){// Function to calculate area
            float l = getLength(); // Accessing private member using getter
            return l * breadth;
        };
};

void Area::setLength(float l){
    length = l;
};

float Area::getLength(){
    return length;
};

int main(){
    Area area;
    float l, b;
    cout << "Enter length and breadth of rectangle: " << endl;
    cin >> l >> b;
    area.setLength(l); // Setting private member using setter
    area.breadth = b;
    int Area = area.getArea();
    cout << "The area of the rectangle is: " << Area << endl;
    return 0;
};