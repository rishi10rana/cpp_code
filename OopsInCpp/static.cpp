#include <iostream>
#include <cstring>

using namespace std;

class Hero{
    // Properties
    public:
    char *name;
    // static wale ko bina object banaye bhi access kar sakte par intialize phela
    static int timeToComplete;
    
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
        cout << "Print address stored in this = " << this << endl;  // this mei current object ka ddress stored hoga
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

    // Destructor
    ~Hero(){
        cout << "From Destructor..." << endl;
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

    static void random(){
        // cout << this->health << endl;  // not work
        // cout << health << endl; // not work
        // cout << level << endl; // not work
        cout << timeToComplete << endl;
    }

};

// Scope resolution operator (::)
int Hero::timeToComplete = 5;
int main(){

    // kyuki ye static data memeber class ka part hai direct
    cout << "Hero Time to Complete : " << Hero::timeToComplete << endl;

    // par object bana akr bhi kar sakte par ye preferred way nahi hota static members ke liya
    Hero hero1;
    cout << hero1.timeToComplete << endl;

    hero1.timeToComplete = 10;
    cout << Hero::timeToComplete << endl;
    cout << hero1.timeToComplete << endl;

    // Static functions are the functions whch can be directly access without object 
    // they dont have this keyword - pointer to current object (but here no object)
    // they can only access static memebers
    Hero::random();

    return 0;
}