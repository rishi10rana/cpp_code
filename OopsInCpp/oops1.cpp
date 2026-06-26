#include <iostream>
// To explicilty include a .cpp file where we made the class
#include "Player.cpp"

using namespace std;

class Hero{
    // properties
    public: // aceess modifier - kahi par bhi access kar sakte
    char name[100];
    int health;
    char level;

    private: // sirf class ke andar access kar sakte
    int value;

    // Behaviour or Function
    void print(){
        cout << "value: "<<value << endl;
    }
};

class Heroine{ // Empty Class
    // No Properties
};

int main(){
    // craetion of an object of type Hero (of Hero Class)
    Hero Ramesh;
    Heroine obj1;

    // an object of class Player included from Player.cpp
    Player obj2;

    cout << "Size of : " << sizeof(Ramesh) << endl;

    // Size of an object of an emplty class is given 1 for identification purpose.
    cout << "Size of object of Heroine : " << sizeof(obj1) <<endl;

    // Assign value to data items of class
    Ramesh.health = 70;
    Ramesh.level = 'A';

    // Accessing Properties of a Class
    cout << "Health is : " << Ramesh.health << endl;
    cout << "Level is : " << Ramesh.level << endl;

    return 0;
}