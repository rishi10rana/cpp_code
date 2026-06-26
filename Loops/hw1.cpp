#include <iostream>
using namespace std;
// Program to print the sum of first n even numbers from 1 -> n
int main(){
    int n;
    cout << "n : ";
    cin >> n;
    int i = 2;
    int sum = 0;
    while(i<=n){
        sum = sum + i;
        i = i + 2;
    }
    cout << "The value of Sum is : " << sum << endl;
}
