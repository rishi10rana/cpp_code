#include <iostream>
using namespace std;
// Pattern 12
// ABC
// BCD
// CDE
int main(){
    // int n;
    // cout << "n: ";
    // cin >> n;
    // int i = 1;
    // while(i<=n){
    //     int j = 1;
    //     char ch = 'A' + i - 1;
    //     while(j<=n){
    //         cout << ch;
    //         ch = ch + 1;
    //         j = j + 1;
    //     }
    //     cout << endl;
    //     i = i + 1;
    // }
    // Another Method

    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            char ch = 'A' + i + j -2;
            cout << ch;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }

}

