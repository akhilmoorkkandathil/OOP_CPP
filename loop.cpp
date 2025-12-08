#include<iostream>
using namespace std;

int main(){
    int array[5];
    cout << "Enter 5 elements in the array: "<< endl;
    for(int i = 0; i < 5; i++){
        cin >> array[i];
    }
    cout << "The elements in the array are: " << endl;
    for(int i = 0; i < 5; i++){
        cout << array[i] << ' ';
    }
    cout << endl;
    return 0;
};