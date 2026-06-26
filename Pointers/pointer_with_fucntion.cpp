#include <iostream>
using namespace std;

void print(int *p){
    cout << *p << endl;
}

void update(int *p){
    *p = *p + 1;
    p = p + 1;
    cout << "inside update : " << p << endl; 
}

int main(){
    int value = 5;
    int *p = &value;
    print(p);
    
    cout << endl;
    cout << "Before : " << endl;
    cout << *p << endl;
    cout << p << endl;
    update(p);
    cout << "After : " << endl;
    cout << *p << endl;
    cout << p << endl;


    return 0;
}