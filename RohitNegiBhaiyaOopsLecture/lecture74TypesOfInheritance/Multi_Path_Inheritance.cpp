#include<iostream>
using namespace std;

// Multi Path Inheritance
class Human{
    public:
    string name;

    void display(){
        cout << "My name is: " << name << endl;
    }
};

class Engineer: public virtual Human{
    public:
    string specialization;

    void work(){
        cout << "I have specialization in: " << specialization << endl;
    }
};

class Youtuber: public virtual Human{
    public:
    int subscribers;

    void contentCreator(){
        cout << "I have a subscriber base of: " << subscribers << endl;
    }
};

class CodeTeacher: public Engineer , public Youtuber{
    public:
    int salary;

    CodeTeacher(){

    }

    CodeTeacher(string name, string specialization, int subscribers, int salary){
        this->name = name;
        this->salary = salary;
        this->specialization = specialization;
        this->subscribers = subscribers;
    }
};

int main(){
    // CodeTeacher A1;
    CodeTeacher A1("rohit", "CSE", 49000,99);
    A1.display();

    return 0;
}