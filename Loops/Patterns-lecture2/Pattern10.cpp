#include <iostream>
using namespace std;
// Pattern 10
// ABC
// ABC
// ABC
int main(){
    int n;
    cout << "n :";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            char ch = 'A' + j - 1;
            cout << ch;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
