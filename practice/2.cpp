#include <iostream>
#include <math.h>

using namespace std;
int main(){
    int n;
    cin >> n;
    int i = 0;
    while(pow(2,i)<=n){
        if(pow(2,i)==n){
            cout << "true";
            return true;
        }
        i++;
    }
    cout << "false";
    return false;
}
