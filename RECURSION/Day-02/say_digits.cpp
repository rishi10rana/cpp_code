#include <iostream>
using namespace std;

// Global variable
string arr[10] = {"zero","one","two","three","four","five","six","seven","eight","nine"};

string word(int digit){
    for(int i=0;i<10;i++){
        if(i==digit){
            return arr[i];
        }
    }
    return "";
}

void sayDigits(int n){
    if(n==0){
        return; // stop here
    }
    // head recursion
    int digit = n%10;
    sayDigits(n/10);
    string str = word(digit);
    cout << str << " ";
}

int main(){
    int num;
    cout << "num: ";
    cin >> num;

    sayDigits(num);
    return 0;
}