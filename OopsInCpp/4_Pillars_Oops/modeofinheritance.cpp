#include <iostream>
using namespace std;

class Human{
    // properties
    public:
    int weight;
    int age;
    int height;
    private:
    
    protected:


    public:
    int getAge(){
        return this->age;
    }
    void setWeight(int w){
        this->weight = w;
    }
};

class Male: public Human{
    public:
    string color;
    void sleep(){
        cout << "Male Sleeping" << endl;
    }

    int getHeight(){
        return this->height;
    }
};

int main(){
    Male object1; 

    // cout << "height : "<< object1.height << endl;
    cout << object1.getHeight();

    return 0;
}