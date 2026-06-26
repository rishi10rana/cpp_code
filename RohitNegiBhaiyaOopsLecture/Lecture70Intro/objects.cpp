#include<iostream>
using namespace std;

class a{

    //size = 12 byte
    // int b;
    // int c;
    // int d;

    // 0 1     4       8
    // c c x x b b b b e e e e e e e e
    // char c;
    // char d;
    // int b;
    // double e;


    // 0       4       8               16
    // c x x x b b b b d x x x x x x x x e e e e e e e e x x x x
    char c;
    int b;
    char d;
    double e;
};

int main(){
    a obj1;
    cout << sizeof(obj1) << endl;


    return 0;
}