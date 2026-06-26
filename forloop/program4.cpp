#include <iostream>
using namespace std;

// Program to check a prime or not.
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int flag = 0;
    for(int i=2;i<=(n-1);i++){
        if(n%i==0){
            flag = 1;
            break;
        }
    }
    if(flag==1){
        cout << "Not a Prime." << endl;
    }
    else{
        cout << "A Prime." << endl;
    }
}
