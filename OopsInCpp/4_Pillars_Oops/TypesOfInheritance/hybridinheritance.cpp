#include <iostream>

using namespace std;

// Hybrid Inheritance
class A{
    public:
    void funcA(){
        cout << "function from class A." << endl;
    }
};

class D{
    public:
    void funcD(){
        cout << "function from class D." << endl;
    }
};

class B: public A{
    public:
    void funcB(){
        cout << "function from class B." << endl;
    }
};

class C: public A,public D{
    public:
    void funcC(){
        cout << "function from class C." << endl;
    }
} ;


int main(){
    B obj1;
    obj1.funcA();
    obj1.funcB();

    C obj2;
    obj2.funcA();
    obj2.funcD();
    obj2.funcC();

    return 0;   
}