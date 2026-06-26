#include <iostream>
using namespace std;
// Looping print i -> to n numbers (while loop)
int main(){
    int n;
    cout << "Enter value of n : ";
    cin >> n;
    int i = 1;
    while(i<=n){
        cout << i << " ";
        i = i + 1;
    }
}

