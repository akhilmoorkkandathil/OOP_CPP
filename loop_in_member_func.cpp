#include<iostream>
using namespace std;

class Mark{
    public:
        int marks[5];
        void getMarks();
        int getPercetage();
};

void Mark::getMarks(){
    cout << "Enter marks of 6 subjects: " << endl;
    for(int i = 0; i < 6; i++){
        cin >> marks[i];
    }
};

int Mark::getPercetage(){
    getMarks();
    int total = 0;
    float percentage;
    for(int i = 0; i < 6; i++){
        total += marks[i];
    }
    cout << "The total marks obtained is: " << total << endl;
    percentage = (total*100)/1200;
    return percentage;
};

int main(){
    Mark student;
    cout<< "Enter name of the student: ";
    string name;
    cin >> name;
    float percentage = student.getPercetage();
    cout << "The Percentage attained by " << name << " is  : " << percentage << endl;
    return 0;
}