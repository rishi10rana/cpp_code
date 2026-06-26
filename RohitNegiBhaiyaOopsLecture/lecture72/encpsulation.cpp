#include<iostream>
using namespace std;


class Customer{
    // public:
    string name;
    int account_number, balance;
    int age;

    public:

    public:
    Customer(string name, int account_number, int balance, int age){
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
        this->age = age;
    }

    void deposit(int amount){
        // applied checkmarks
        if(amount > 0){
            balance += amount;
        }
        else{
            cout << "Invalid amount cant deposit." << endl;
        }
    }

    void withdraw(int amount){
        if(amount <= balance && amount > 0){
            balance -= amount;
        }
        else{
            cout << "Invalid amount cant withdraw." << endl;
        }
    }

    void updateAge(int age){
        if(age > 0 && age < 100){
            this->age = age;
        }
        else{
            cout << "invalid age" << endl;
        }
    }

    void display(){
        cout << name << " " << account_number << " " << balance << " " << age << endl;
    }
};

// Encapsulation - saree variables , functions ko class ke andar likho capsule mei rakhdo aur apne variables ko private kardo taki koii unhe direct aceess nah kar paye, unhe sirf function ke through access do
int main(){
    Customer A1("Rohit", 1, 1000, 3);
    Customer A2("Mohit", 2, 1000, 4);
    Customer A3("Mohan", 3, 2000, 8);

    // directly accessing data member - which is wrong way to do this
    // A1.balance += -10;

    // A1.age = 100000;

    A1.updateAge(24);
    A1.updateAge(-100);
    A1.deposit(200);
    A1.deposit(-24);
    A1.display();

    return 0;
}