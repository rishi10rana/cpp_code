#include <iostream>
using namespace std;

long long int sqrtInteger(int n){
    // we are creating an imaginary array from (0 to --> n) which is our search space where nswer can be present.
    int start = 0, end = n;
    // ans variable to store any result which is close  to actual
    long long int ans = -1;
    long long int mid = start + (end-start)/2;
    while(start<=end){
        if(mid*mid == n){
            return mid;
        }
        // means all elements after mid cant give answer
        else if(mid*mid > n){
            end = mid - 1;
        }
        // means this can be a possible answer but maybe after this mid also in right we can get more close answer
        else if(mid*mid < n){
            ans = mid;
            start = mid + 1;
        }
        mid = start + (end-start)/2;
    }
    return ans;
}

// This function will help us to get the decmal part of answer upto n pricison you want.
double morePrecise(int n,int precision,int tempSol){
    double factor = 1;
    double ans = tempSol;

    // in each iteartion we want factor to be like 0.1 then 0.01 then 0.001 and so on.
    for(int i=0;i<precision;i++){
        factor = factor/10;
        // in this loop in our temp answer we will add the factor till the condition j*j<=n is true and will safe updated answer in ans.
        for(double j=ans;j*j<=n;j=j+factor){
            ans = j;
        }
    }
    return ans;
}

int main(){
    int n;
    cout << "n: " << endl;
    cin >> n;

    int tempSol = sqrtInteger(n);
    cout << "sqrt is : " << morePrecise(n,3,tempSol) << endl;

    return 0;
}