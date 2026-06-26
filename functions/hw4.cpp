#include <iostream>
using namespace std;

// Q.1
// void update(int a){
//     a = a/2;
// }

// Q.2
// int update(int a){
//     a -= 5;
//     return a;
// }

// Q.3
int update(int a){
    int ans = a * a;
    return ans;
}
int main() {
    // Q1
    // int a = 10;
    // update(a);
    // cout << a << endl;
        
    // Q2
    // int a = 15;
    // update(a);
    // cout << a << endl;

    // Q3
    int a = 14;
    a = update(a);
    cout << a << endl;

    return 0;
}
