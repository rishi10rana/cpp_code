#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int age;
    int roll_number;
    string grade;
};

int main(){

    // statically craete object
    // Student s1;

    // dynamically create class object

    // Student *s1 = new Student;
    Student *s1 = new Student();

    // access the member
    (*s1).name = "Rishi"; 
    (*s1).age = 10; 
    (*s1).roll_number = 21; 
    (*s1).grade = "A+"; 

    cout << s1->name << endl; 
    cout << s1->age << endl; 
    cout << s1->roll_number << endl; 
    cout << s1->grade << endl; 

    return 0;
}