#include <iostream>
using namespace std;

class Human{
    // properties
    public:
    int height;
    int weight;
    int age;
    private:

    public:
    int getAge(){
        return this->age;
    }
    void setWeight(int w){
        this->weight = w;
    }
};

class Male: private Human{
    public:
    string color;
    void sleep(){
        cout << "Male Sleeping" << endl;
    }

    int getHeight(){
        return this->height;
    }
    int getWeight(){
        return this->weight;
    }

    void setWeightMy(int w){
        setWeight(w);
    }
};

int main(){
    Male object1;
    cout << object1.age << endl;
    cout << object1.weight << endl;
    
    cout << object1.color << endl;
    object1.sleep();
    object1.setWeight(84);
    cout << object1.weight << endl;
    
    cout << endl;
    cout << "height : "<< object1.height << endl;
    cout << object1.getHeight();

    object1.setWeightMy(90);
    cout << object1.getWeight() <<endl;
    return 0;
}