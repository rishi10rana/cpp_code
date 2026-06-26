#include <bits/stdc++.h>
using namespace std;

// creting a class
class Student{
    // by default the access modifier of class is set to private
    // private - the content of class cant be accessed outside of class
    // private:

    // public : class content can be accessed outside of class also
    // public:

    private:
    string name;
    int age;
    int roll_number;
    string grade;
    
    // Function getter (value ko lelo) and setter (value ko lelo)
    public:
    void setName(string n){
        if(n.empty()){
            cout << "Please enter a name first..." << endl;
            return; 
        }
        name = n;
    } 
    void setAge(int a){
        if(a < 0 && a > 100){
            cout << "Please enter a valid age between range" << endl;
            return;
        }
        age = a;
    }
    void setRoll_Number(int r){
        roll_number = r;
    }
    void setGrade(string g){
        grade = g;
    }

    // Getter
    void getName(){
        cout << name << endl;
    }
    void getAge(){
        cout << age << endl;
    }
    int getRoll_Number(){
        return roll_number;
    }
    string getGrade(int PIN){
        if(PIN==1234){
            return grade;
        }
        cout << "Please provide the correct PIN." << endl;
        return NULL;
    }

};


int main(){
    // Writing code in repeativ way to store student info
    // student 1
    /*
    string name;
    int age;
    int roll_number;
    string grade;

    cin >> name >> age >> roll_number >> grade;

    // student 2
    string name1;
    int age1;
    int roll_number1;
    string grade1;

    cin >> name1 >> age1 >> roll_number1 >> grade1;
    */


    // creating of object of class Student
    /*
    Student s1;
    s1.name = "Rohit";
    s1.age = 21;
    s1.roll_number = 10;
    s1.grade = "A";
    
    cout << s1.name << " " << s1.age << " " << s1.roll_number << " " << s1.grade << endl;

    // seond object
    Student s2;
    s2.name = "Mohit";
    s2.age = 30;
    s2.roll_number = 11;
    s2.grade = "B";
    
    cout << s2.name << " " << s2.age << " " << s2.roll_number << " " << s2.grade << endl;
    */

    // Test 2
    /*
    Student s1;
    s1.setName("Rohit");
    s1.setAge(20);
    s1.setRoll_Number(21);
    s1.setGrade("A+");

    s1.getName();
    s1.getAge();

    int roll = s1.getRoll_Number();
    string grade  = s1.getGrade();
    cout << roll << " " << grade << endl;   
    */


    // Test 3
    Student s1;
    s1.setName("Rishi");
    s1.setAge(20);
    s1.setRoll_Number(21);
    s1.setGrade("A+");

    cout << s1.getGrade(1234) << endl;
}