#include<iostream>
using namespace std;

// Mutliple Inheritance
class Engineer{
    public:
    string specialization;

    void work(){
        cout << "I have specialization in: " << specialization << endl;
    }

    Engineer(){
        cout << "Hello Engineer Constrcutor" << endl;
    }

    ~Engineer(){
        cout << "Destructor of Engineer" << endl;
    }

    private:
    void money(){
        cout << "Hello Money" << endl;
    }
};

class Youtuber{
    public:
    int subscribers;

    Youtuber(){
        cout << "Hello Youtuber Constrcutor" << endl;
    }

    ~Youtuber(){
        cout << "Destructor of Youtuber" << endl;
    }

    void contentCreator(){
        cout << "I have a subscriber base of: " << subscribers << endl;
    }
};

class CodeTeacher: public Engineer , public Youtuber{
    public:
    string name;

    CodeTeacher(string name, string specialization, int subscribers){
        this->name = name;
        this->specialization = specialization;
        this->subscribers = subscribers;
    }

    CodeTeacher(){
        cout << "Hello CodeTeacher Constrcutor" << endl;
    }

    ~CodeTeacher(){
        cout << "Destructor of CodeTeacher" << endl;
    }

    void showcase(){
        cout << "My name is: " << name << endl;
        work();
        contentCreator();
        // money(); // cant access as private memebers cant be inherited
    }
};

int main(){
    
    // CodeTeacher A1("rohit", "cse", 49000);
    CodeTeacher A1;
    // A1.showcase();

    // A1.work();
    // A1.contentCreator();
    // A1.money(); // cant access
    return 0;
}