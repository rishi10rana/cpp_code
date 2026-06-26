#include<iostream>
using namespace std;

// Mutli Level Inheritance
class Person{
    protected:
    string name;

    public:

    void introduce(){
        cout << "hello my name is: " << name << endl;
    }
};

class Employee: public Person{
    protected:
    int salary;

    public:
    void monthly_salary(){
        cout << "My Monthly salary is: " << salary << endl;
    }
};

class Manager: public Employee{
    public:
    string department;

    // Constructor
    Manager(string name, int salary, string department){
        this->name = name;
        this->salary = salary;
        this->department = department;
    }

    void work(){
        cout << "I am leading the department: " << department << endl;
    }
};

int main(){
    
    Manager M1("Rohit", 200, "Finance");
    M1.work();
    M1.monthly_salary();
    M1.introduce();

    // M1.salary = 100; // cant access
    M1.department = "HR"; // can access

    return 0;
}