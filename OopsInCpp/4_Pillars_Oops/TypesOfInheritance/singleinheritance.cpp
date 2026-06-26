#include <iostream>
using namespace std;

// SINGLE INHERITANCE

class Animal{
    // properties
    public:
    int age;
    int weight;

    public:
    void speak(){
        cout << "Speaking !!" << endl;
    }
};

class Dog: public Animal{

};

int main(){
    Dog d;
    d.speak();
    cout << d.age << endl;
    cout << d.weight << endl;
    return 0;
}