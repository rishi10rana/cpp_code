#include <iostream>
using namespace std;

// Inheritance Ambiguity
class A{
    public:
    void func(){
        cout << "i am A." << endl;
    }
};

class B{
    public:
    void func(){
        cout << "i am B." << endl;
    }
};

class C: public A,public B{

};

int main(){
    C obj;
    // obj.func(); // Error: Ambiguous call to func()
    obj.A::func();
    obj.B::func();

    return 0;
}