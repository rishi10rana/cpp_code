#include <iostream>
using namespace std;

// Compile-Time Polymorphism - Fucntion Oberloading
// in a class multiple functions with same name but
// different parameters
class Area{
    public:

    int calculateArea(int r){
        return 3.14 * r * r;
    }

    int calculateArea(int length, int breadth){
        return length * breadth;
    }
};

int main(){
    Area A1, A2;
    cout << A1.calculateArea(4) << endl;
    cout << A2.calculateArea(3, 4) << endl;

    // cout << A2.calculateArea("shivani") << endl;
    // no such function exist so heir will be error detected in compile time
    

    return 0;
}