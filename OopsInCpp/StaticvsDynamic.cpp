#include <iostream>
using namespace std;

class Hero{
    public:
    string name;

    private:
    int health;
    char level;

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
    // Static Allocation
    Hero Ramesh;
    Ramesh.name = "Ramesh Babu";
    Ramesh.setHealth(50);
    Ramesh.setLevel('C');
    cout << "name = " << Ramesh.name << endl;
    cout << "health = " << Ramesh.getHealth() << endl;
    cout << "level = " << Ramesh.getLevel() << endl;

    // Dynamic Allocation
    Hero *b = new Hero;
    b->name="Ramesh Kaku";
    (*b).setHealth(25);
    b->setLevel('D');
    cout << "name = " << (*b).name << endl;
    cout << "health = " << (*b).getHealth() << endl;
    // another way to access b ke data items (as b ek pointer hai , address store usmei object ka)
    cout << "level = " << b->getLevel() << endl;


    cout << sizeof(Ramesh) << endl; 
    return 0;
}