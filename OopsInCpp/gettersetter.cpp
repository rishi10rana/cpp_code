#include <iostream>
using namespace std;

// Getter and Setter are functions in a class which can be used to access(get) and modify(set) the values of private data items from outside the class.

class Pokemon{
    public:
    string name;

    private:
    int health;
    char level;

    public:
    // Getter Function - helps to access private data items from outside the class
    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;
    }

    // Setter Function - helps to set the values of private data items from outside the class
    void setHealth(int h,string person){
        // This means only person == Rishi can modify the health data item.
        if(person=="Rishi"){
            health = h;
        }
    }
    void setLevel(char ch){
        level = ch;
    }
};

int main(){
    Pokemon p1;

    // Setting value using setter function
    p1.setHealth(80,"Rishi");
    // p1.setHealth(80,"Rana");
    p1.setLevel('B');

    // Aceess value using getter function
    cout << "Health is: " << p1.getHealth() << endl;
    cout << "Level is: " << p1.getLevel() << endl;

    return 0;
}