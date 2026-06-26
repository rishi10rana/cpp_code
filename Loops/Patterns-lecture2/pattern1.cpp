#include <iostream>
using namespace std;
// Pattern 1
// 1234
// 1234
// 1234
// 1234
int main(){
    int n;
    cout << "n :";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=n){
            // Or print "n-j+1" to get in reverse order
            // 4321
            // 4321
            // 4321
            // 4321
            cout << j;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
