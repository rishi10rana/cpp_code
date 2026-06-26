#include <iostream>
using namespace std;

// Pattern 19
// 1111
//  222
//   33
//    4
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int space = i-1;
        while(space){
            cout << " ";
            space = space - 1;
        }

        int j = 1;
        while(j<=n-i+1){
            cout << i;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
