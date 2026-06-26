#include <iostream>
using namespace std;

// Pass by value concept
void dummy(int n){
    n++;
    cout << "n in function is : " << n << endl; 
}

int main() {
    int n;
    cout << "n: " << endl;
    cin >> n;
    
    dummy(n);
    cout << "n in main is : " << n << endl;

    return 0;
}
