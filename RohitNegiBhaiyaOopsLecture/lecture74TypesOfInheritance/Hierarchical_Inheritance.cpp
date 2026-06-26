#include<iostream>
using namespace std;

// Hierarchical Inheritance
class Human{
    protected:
    string name;
    int age;

    public:
    Human(){
        cout << "Hello Human\n";
    }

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

class Teacher: public Human{
    int salary;

    public:
    Teacher(string name, int age,int salary){
        this->name = name;
        this->age = age;
        this->salary = salary;
    }

    void display(){
        cout << name << " " << age << " " << salary << endl; 
    }
};

int main(){
    
    Teacher T1("mohit", 21, 10000);
    T1.display();


    return 0;
}