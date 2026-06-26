#include <iostream>
using namespace std;

class Hero{
    // Constructor - invoked during object creation automatically.
    public:
    Hero(){ // with no parameter
        cout << "Constructor Hero() is called." << endl;
    }

    // Parameterized Constructor
    Hero(int health){
        this->health = health;
        cout << "Print address stored in this = " << this << endl;
    }

    // Another Parameterized Constructor
    Hero(int health,char level){
        this->health = health;
        this->level = level;
    }

    // Copy Constructor
    Hero(Hero &temp){
        cout << "From Copy Constructor ..." << endl;
        this->health = temp.health;
        this->level = temp.level;
    }

    // Properties
    public:
    string name;

    private:
    int health;
    char level;

    // Behaviours
    public:
    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;
    }
    void setHealth(int h){
        health = h;
    }
    void setLevel(char ch){
        level = ch;
    }

    void print(){
        cout << "Health is : " << health << endl;
        cout << "Level is : " << level << endl;
    }
};

int main(){
    Hero Ramesh(70,'B');
    cout << "Ramesh: " << endl;
    Ramesh.print();

    cout << endl;

    // Copy Constructor Example (By default created by compiler but you can also create your own)
    Hero Suresh(Ramesh);
    cout << "Suresh: " << endl;
    Suresh.print();



    return 0;
}