#include <iostream>
using namespace std;

class B{
    public:
    int a;
    int b;

    public:
    int add(){
        return a + b;
    }
    // Operator Overloading

    // + operator ko overload kar rahe hum
    void operator+ (B &obj){
        // int value1 = this->a;
        // int value2 = obj.a;
        // cout << "O/P = " << value2 - value1 << endl;
        cout << "Rishi Rana" << endl;
    }

    // () operator ko overload kar rahe hum
    void operator() (){
        cout << "Humne yaha brackets ko use kiya hai : "<<  this->a << endl;
    }

};

int main(){
    B obj1 , obj2;
    obj1.a = 10;
    obj2.a = 15;
    obj1 + obj2;

    obj2 ();
    return 0;
}