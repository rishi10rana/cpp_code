#include <iostream>
using namespace std;

// MULTI-LEVEL INHERITANCE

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

class GermanShepherd: public Dog{

};

int main(){
    GermanShepherd g;
    g.speak();
    
    return 0;
}