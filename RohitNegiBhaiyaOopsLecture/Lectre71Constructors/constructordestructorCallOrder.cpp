#include<iostream>
using namespace std;

class Customer{
    string name;
    int *data;

    public:
    Customer(){
        this->name = "4";
        cout << "Constructor is: " << this->name << endl;
    }

    Customer(string name){
        this->name = name;
        cout << "Constructor is: " << this->name << endl;
    }

    // destructor
    ~Customer(){
        cout << "Destructor is called: " << name << endl;
    }
};

int main(){
    // for statically created objects the destructors are called automatically when the object is goid to be destroyed
    Customer A1("A"),A2("B"),A3("C");
    

    // for dynamically created objects we need to manualy call desctructor using delete key
    Customer *A4 = new Customer;
    delete A4;

    return 0;
}