#include<iostream>
using namespace std;


// Parent Class (Base Class)
class Human{
    public:
    
    
    private:
    string religion;
    string color;

    protected: // can also help us to achieve encapsulation and also helps dervied clas to use it
    string name;
    int age , weight;
};

// Child Class (Derived Class)
class Student: protected Human{
    int roll_number;
    int fees;


    
    public:
    // Cosntructor
    Student(string name, int age, int weight, int roll_number, int fees){
        this->name = name;
        this->age = age;
        this->weight = weight;
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void func(string n, int a, int w){
        name = n;
        age = a;
        weight = w;
    }

    void display(){
        cout << name << " " << age << " " << weight << " " << roll_number << endl;
    }
};

class Teacher: public Human{
    int salary, id;

    public:
    Teacher(string name,  int age, int salary){
        this->name = name;
        this->age = age;
        this->salary = salary;
    }

    void display(){
        cout << name << endl;
    }

};

int main(){
    // Student A;
    // A.name = "Rohit";
    // A.func("Rohit",21,51);


    Student A("Shivani", 23, 50, 101, 10000);
    A.display();

    cout << endl;

    Teacher T("Priyanka Mam", 35, 100000);
    T.display();

    return 0;
}