#include <iostream>
using namespace std;
// Program to check a number prime or not but without using flag bit concept
int main(){
    int n;
    cout << "n : ";
    cin >> n;
    int i = 2;
    while(i<n){
        if(n%i==0){
            cout << "Not a Prime for " << i << endl;
        }
        else{
            cout << "Prime for " << i << endl;
        }
        i = i + 1;
    }
}
