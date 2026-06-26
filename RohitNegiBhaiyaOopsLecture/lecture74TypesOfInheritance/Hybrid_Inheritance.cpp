#include<iostream>
using namespace std;

// Hybrid Inheritance

// Student
class Student{
    public:
    void print(){
        cout << "I am Student\n";
    }
};

// Male 
class Male{
    public:

    void MalePrint(){
        cout << "I am Male\n";
    }
};

// Female
class Female{
    public:

    void FemalePrint(){
        cout << "I am Female\n";
    }
};


// Boy
class Boy: public Student, public Male{
    public:

    void BoysPrint(){
        cout << "I am Boy\n";
    } 
};

// Girl
class Girl: public Student, public Female{
    public:

    void GirlPrint(){
        cout << "I am Girl\n";
    } 
};


int main(){
    
    Girl G1;
    G1.GirlPrint();
    G1.print();

    
    Boy B1;
    B1.MalePrint();

    return 0;
}