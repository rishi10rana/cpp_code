#include <iostream>
using namespace std;
// Pattern 9
// AAA
// BBB
// CCC
int main(){
    // int n;
    // cout << "n: ";
    // cin >> n;
    // int i = 1;
    // char ch = 65;
    // while(i<=n){
    //     int j = 1;
    //     while(j<=n){
    //         cout << ch;
    //         j = j + 1;
    //     }
    //     cout << endl;
    //     i = i + 1;
    //     ch = ch + 1;
    // }
    
    
    // Another Method
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            char ch = 'A' + i - 1;
            cout << ch;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
