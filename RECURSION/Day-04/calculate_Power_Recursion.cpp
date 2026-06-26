#include <iostream>
using namespace std;

// !st - Simple Approach
/*
int power(int a,int b){
    // base case
    if(b==0){
        return 1; // means stop multiplying now
    }

    return a * power(a,b-1);
}
*/

// 2nd - optimized Approach
int power(int a,int b){
    // Base Case
    if(b==0){
        return 1;
    }
    if(b==1){
        return a;
    }

    int ans = power(a,b/2);
    if(b%2==0){ // if even power
        return ans * ans;
    }
    else{ //if odd power
        return a * ans * ans;
    }
}

int main(){
    int a = 5  , b = 3;

    int result = power(a,b);
    cout << "power is : " << result << endl;

    return 0;
}