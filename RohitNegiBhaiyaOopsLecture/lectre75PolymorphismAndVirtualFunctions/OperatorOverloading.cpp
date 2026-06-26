#include <iostream>
using namespace std;

// Operator Overloading
class Complex{
    int real, img;

    public:

    // default constructor
    Complex(){}

    Complex(int real, int img){
        this->real = real;
        this->img = img;
    }

    void display(){
        cout << real << "+i" << img << endl;
    }

    Complex operator +(Complex &C){
        Complex ans;
        ans.real = real + C.real;
        ans.img = img + C.img;
        return ans;
    }

};


int main(){
    Complex C1(3, 2);
    Complex C2(4, 6);

    Complex C3 = C1+C2;  // it is like this C1.func(C2)       func = +
    C3.display();
    
    return 0;
}