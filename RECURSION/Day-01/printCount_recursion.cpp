#include <iostream>
using namespace std;

void printCount(int n){
    if(n==0){
        return; // simply stop dont go further
    }

    cout << n << " "; // givrss O/P ex=  5 4 3 2 1
    printCount(n-1);
    // cout << n << " "; // gives O/P ex= 1 2 3 4 5
}

int main(){
    int n;
    cin >> n;

    printCount(n);
    return 0;
}