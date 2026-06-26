#include <iostream>
#include <cstring>

using namespace std;

class Hero{
    // Properties
    public:
    char *name;
    
    private:
    int health;
    char level;

    // Constructor - invoked during object creation automatically.
    public:
    Hero(){ // with no parameter
        cout << "Constructor Hero() is called." << endl;
        name = new char[100];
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
        char *ch = new char[strlen(temp.name)+1];
        strcpy(ch,temp.name);
        this->name = ch;
        this->health = temp.health;
        this->level = temp.level;
    }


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
    void setName(char name[]){
        strcpy(this->name,name);
    }

    void print(){
        cout << "[ Name: " << this->name << ",   ";
        cout << "Health: " << this->health << ",   ";
        cout << "Level: " << this->level << " ]" << endl;
        cout << endl;
    }
};

int main(){
    Hero hero1;
    hero1.setHealth(12);
    hero1.setLevel('D');
    char name[]="Rishi";
    hero1.setName(name);
    hero1.print();

    Hero hero2(hero1);
    hero2.name[0]='S';
    hero2.setHealth(99);
    hero2.print();

    // Copy assignmenet operator - it copies all the data values of on object to another object of same type
    hero1 = hero2;
    cout << "Print: " << endl;
    hero1.print();
    hero2.print();

    return 0;
}