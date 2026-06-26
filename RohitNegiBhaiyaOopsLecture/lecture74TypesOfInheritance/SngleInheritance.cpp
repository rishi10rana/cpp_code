#include<iostream>
using namespace std;

// Single Inheritance
class Human{
    protected:
    string name;
    int age;

    public:
    // Human(){
    //     cout << "Hello Human\n";
    // }

    Human(string name, int age){
        this->name= name;
        this->age = age;
    }

    ~Human(){
        cout << "Destructor of Human\n";
    }

    void display(){
        cout << name << " " << age << endl;
    }

    void work(){
        cout << "I am working\n";
    }
};

class Student: public Human{

    int roll_number, fees;

    public:
    // Student(){
    //     cout << "Hello Student\n";
    // }

    // ~Student(){
    //     cout << "Destructor of Student\n";
    // }

    Student(string name, int age, int roll_number, int fees): Human(name, age){
        // this->name = name;
        // this->age = age;
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display(){
        cout << name << " " << age << " " << roll_number << " " << fees << endl;
    }
};

int main(){
    // Student A2;

    Student A1("Rohit", 26, 32, 99);
    A1.display();

    // A1.work();
    // A1.work();
    return 0;
}