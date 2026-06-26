#include <bits/stdc++.h>
using namespace std;

class Shape {
    public:
    // pure virtual function
    virtual void draw() = 0; 
};

class Circle: public Shape{
    public:
    // provide implementation of pure virtual function in this dervied class
    void draw() override {
        cout << "Drawing a Circle." << endl;
    }
};

int main(){
    // cannot make objects for abstract classes
    // Shape s;

    // pointer to abstract class
    Shape* s = new Circle();

    s->draw();

    // delete the pointer to abstract class
    delete s;
    return 0;   
}