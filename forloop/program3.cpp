#include <iostream>
using namespace std;

// print fibonacci series
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int a = 0;
    int b = 1;
    cout << a << " " << b << " ";
    for(int i = 3;i<=n;i++){
        int next = a+b;
        cout << next << " ";
        a=b;
        b=next;
    }
}
