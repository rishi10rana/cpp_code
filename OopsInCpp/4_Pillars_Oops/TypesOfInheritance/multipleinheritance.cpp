#include <iostream>
using namespace std;

// MULTIPLE INHERITANCE

class Animal{
    // properties
    public:
    int age;
    int weight;

    public:
    void bark(){
        cout << "Barking !!" << endl;
    }
};

class Human{
    public:
    string color;

    void speak(){
        cout << "Speaking !!" << endl;
    }
};

class Hybrid: public Animal,public Human{

};

int main(){
    Hybrid obj1;
    obj1.bark();
    obj1.speak();
    
    return 0;
}