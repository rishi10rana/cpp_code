#include <iostream>
using namespace std;

class Hero{
    public:
    int health;
    char level;
};

int main(){
    Hero Ramesh;

    cout << sizeof(Ramesh) << endl; //should be 5 but came 8 this is due to padding , greedy alignmenet
    return 0;
}