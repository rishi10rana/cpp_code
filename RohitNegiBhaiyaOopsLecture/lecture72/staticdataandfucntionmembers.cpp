#include<iostream>
using namespace std;

// study about "const" keyword

class Customer{
    // these members are created for each object 
    string name;
    int account_number, balance;


    // this data member will be common for all objects and they will share it
    // this belongs to the class
    static int total_customer;
    static int total_balance;
    
    // public:
    // static int total_customer;

    public:
    // constructor
    Customer(string name, int account_number, int balance){
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
        total_customer++;
        total_balance = total_balance + balance;
    }

    void display(){
        cout << name << " " << account_number << " " << balance << endl;
    }

    void display_total(){
        cout << total_customer << endl;
    }

    void deposit(int amount){
        if(amount > 0){
            balance += amount;
            total_balance += amount;
        }
    }

    void withdraw(int amount){
        if(amount <= balance && amount > 0){
            balance -= amount;
            total_balance -= amount;
        }
    }

    // static memeber function
    // ye mera class ka part ban gaya
    // ye bus static wale memebers ko hi access kar payega
    // mer objects ke members ko access nahi kar payega
    static void accessStatic(){
        cout << "Total number of customers: " << total_customer << endl;
        cout << "Total balance in bank: " << total_balance << endl;

    }

};

// initialize the static data member
int Customer::total_customer = 0;
int Customer::total_balance = 0;

int main(){
    // Customer A1("Rohit", 1, 1000);
    // Customer A2("Mohit", 2, 1800);

    // A1.display();
    // A2.display();
    // A3.display();

    /*
    Customer A1("Rohit", 1, 1000);
    Customer A2("Mohit", 2, 1800);
    Customer A3("Mohan",3,2000);

    A3.display_total();

    // to access staic memeber directly without object 
    // Customer::total_customer = 10;

    // we will not ablle to do this we cant call a non-static function without object
    // Customer::display_total();

    Customer::accessStatic();
    */



    // Test 3
    Customer A1("Rohit", 1, 1000);
    Customer A2("Mohit", 2, 1800);
    Customer A3("Mohan",3,2000);

    
    A1.deposit(800);
    
    A2.withdraw(500);
    
    Customer::accessStatic();
    return 0;
}