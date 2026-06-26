#include <iostream>
using namespace std;
// Runtime Polymorphism

// Method overridng
class Animal{
    public:
    void speak(){
        cout << "Speaking" << endl;
    }
};

class Dog: public Animal{
    public:
    void speak(){
        cout << "barking" << endl;
    }
};

int main(){
    Animal obj2;
    Dog obj1;

    obj1.speak();
    obj2.speak();
    return 0;
}