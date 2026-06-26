#include <iostream>
using namespace std;
// Pattern 2
// 321
// 321
// 321
int main(){
    int n;
    cout << "n : ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = n;
        while(j>=1){
            cout << j;
            j = j - 1;
        }
        cout << endl;
        i = i + 1;
    }
}
