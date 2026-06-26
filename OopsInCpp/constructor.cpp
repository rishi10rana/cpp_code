#include <iostream>
using namespace std;

class Hero{
    // Constructor - invoked during object creation automatically.
    public:
    Hero(){ // with no parameter
        cout << "Constructor Hero() is called." << endl;
        // cout << this << endl;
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
};

int main(){
    // Statically craeted object
    cout << "Hi" << endl;
    Hero Ramesh;
    cout << "Hello" << endl;
    cout << endl;
    
    Hero Suresh(100);
    cout << "Address of Suresh = " << &Suresh << endl;
    cout << "Health of Suresh = " << Suresh.getHealth() << endl;

    // Dynamically craeted object
    // Hero *obj1 = new Hero;
    // Hero *obj1 = new Hero();

    Hero *obj1 = new Hero(89);
    cout << "Address of obj1 = " << obj1 << endl;
    cout << "Address of obj1 = " << &obj1 << endl;
    cout << "Health: " << obj1->getHealth() << endl;

    Hero Dharampal(10,'F');
    cout << "Health of Dharampal = " << Dharampal.getHealth() << endl;
    cout << "Level of Dharampal = " << Dharampal.getLevel() << endl;

    return 0;
}