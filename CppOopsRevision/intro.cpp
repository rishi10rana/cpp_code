#include <iostream>
using namespace std;


// class and objects
class Student{
    public:
    // data members (state)
    string name;
    int age;

    // member functions
    void display(){
        cout << name << " " << age << endl;
    }
};

int main(){

    // object, instance, given an identity to object
    Student s1;

    // assign the object member
    s1.name = "Rishi Rana";
    s1.age = 21;

    // call member function
    s1.display();

    return 0;
}