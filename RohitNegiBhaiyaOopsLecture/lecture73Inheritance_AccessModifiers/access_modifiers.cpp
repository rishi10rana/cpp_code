#include<iostream>
using namespace std;

class Human{
    // within class kar sakte access bus, main aur dervied class mei nahi kar sakte
    private: 
    int a;

    // within class, in derived class access kar sakte par main me nahi
    protected:
    int b;

    // within  class , in main , in dervied xalss har jagah access kar sakte
    public:
    int c;

    void func(){
        a = 10;
        b = 20;
        c = 30;
    }

};

int main(){
    
    Human rohit;
    // rohit.a = 10; // cant access private member in main
    // rohit.b = 10; // cant access protected member in main
    rohit.c = 10; // can access public member in main

    rohit.func();
    return 0;
}