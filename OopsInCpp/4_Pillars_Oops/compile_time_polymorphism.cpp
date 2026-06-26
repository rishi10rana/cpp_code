#include <iostream>

// Compile Time Polymorphism
using namespace std;
class A{
    public:
    // Fucntion Overloading
    void sayHello(){
        cout << "Hello Love Babbar." << endl;
    }

    void sayHello(string name){
        cout << "Hello  " << name << endl;
    }

    int sayHello(string name,int n){
        cout << "Hello Love Babbar." << endl;
        return 1;
    }

    void sayHello(int x, int y , int z){
        cout << "Hii" << endl;
    }
    // void sayHello(int x = 10, int y , int z){
    //     cout << "Hii" << endl;
    // }
    // void sayHello(int x, int y=20, int z){
    //     cout << "Hii" << endl;
    // }
    // void sayHello(int x=10, int y=20 , int z){
    //     cout << "Hii" << endl;
    // }
};


int main(){
    A obj;
    obj.sayHello();
    obj.sayHello("Rishi");

    return 0;
}