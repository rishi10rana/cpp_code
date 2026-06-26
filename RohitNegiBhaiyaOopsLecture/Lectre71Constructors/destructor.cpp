#include<iostream>
using namespace std;

class Customer{
    string name;
    int *data;

    public:
    Customer(){
        cout << "Construtor is called." << endl;
        name = "Rohit";
        data = new int;
        *data = 10;
    }

    // Destructor - it is ceated only once
    // ye last mei call hota hai
    ~Customer(){
        delete data;
        cout << "Destructor is called.\n";
    }
};

int main(){
    Customer A1;
    
    return 0;
}