#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){ // Row loop
        int space = i - 1;
        while(space){
            cout << " ";
            space = space - 1;
        }
        
        int j = 1;
        while(j<=n-i+1){
            cout << "*";
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
