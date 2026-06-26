// objects

#include <bits/stdc++.h>
using namespace std;

class Employee{
    private:
    // instance variables
    string name;
    float salary;

    public:
    // Constructor
    Employee(string name, float salary) {
        this->name = name;
        this->salary = salary;
    }

    // getters
    string getName() { return name; }
    float getSalary() { return salary; }

    // setters
    void setName(string name) { this->name = name; } 
    void setSalary(float salary) { this->salary = salary; } 

    // instance methods
    void displayDetails(){
        cout << "Employee name: "<< name << endl;
        cout << "salary: "<< salary << endl;
    }
};

int main(){
    Employee e1("Rishi", 100000);
    e1.displayDetails();
    return 0;
}