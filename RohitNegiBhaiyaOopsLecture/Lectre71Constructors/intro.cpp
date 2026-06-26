#include<iostream>
using namespace std;

class Customer{
    string name;
    int account_number;
    int balance;
    int *arr;

    public:
    // default constructor - craeted by compiler it does nothing

    // user default constructor - it overrides default constructor , meara comiler khud se nahi banayega fhir
    // Customer(){
    //     cout << "Hello Constructor.\n";
    // }

    // making multiple customers having different paramters/ arguments
    // this is constructor overloading

    Customer(){
        // initializer values using constructor
        name = "Rohit";
        account_number = 5;
        balance = 100;

        arr = new int[1000]; // see usng constructor to load or allocate , or initilizer the required resources at start and also del with error if not able to load or get rsources.
    }

    // Parameterized constructor
    // Customer(string a, int b, int c){
    //     name = a;
    //     account_number = b;
    //     balance = c;
    // }


    // this is a pointer variable which stores the address of the object which called it
    // Customer(string name, int account_number, int balance){
    //     this->name = name;
    //     this->account_number = account_number;
    //     this->balance = balance;
    // }

    Customer(string a, int b){
        name = a;
        account_number = b;
        balance = 50;
    }

    // Inline Constructor
    inline Customer(string a, int b, int c): name(a), account_number(b), balance(c){}

    // user created copy constructor
    Customer(Customer &B){
        name = B.name;
        account_number = B.account_number;
        balance = B.balance;
    }

    void display(){
        cout << name << " " << account_number << " " << balance << endl;
    }

};

int main(){
    
    // create object
    Customer A1;
    Customer A2("Rishi",101,10000);
    Customer A3("Mohit",25);
    
    A1.display();
    A2.display();
    A3.display();

    // will use default copy constructor if user not created it by itself
    Customer A4(A2); 
    A4.display();

    // we can also copy the value of one objectto another using assignment operator (ye copy constructor koo use nahi karta)
    // Customer A4;
    // A4 = A2;
    // A4.display();

    return 0;
}