#include <iostream>
#include <climits>

using namespace std;

int getMax(int num[], int n){
    // int max = INT_MIN;
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        // if(num[i]>max){
        //     max = num[i];
        // }
        maxi = max(maxi,num[i]);
    }
    // return max value
    return maxi;
}

int getMin(int num[], int n){
    // int min = INT_MAX;
    int mini = INT_MAX;
    for(int i=0;i<n;i++){
        // if(num[i]<min){
        //     min = num[i];
        // }
        mini = min(mini,num[i]);
    }
    // return min value
    return mini;
}

int main(){
    int size;
    cout << "size : " << endl;
    cin >> size;

    int num[100]; 

    // Take input in array
    for(int i=0;i<size;i++){
        cin >> num[i];
    }

    cout << "Maximum Value is : " << getMax(num,size) << endl;
    cout << "Minimum Value is : " << getMin(num,size) << endl;

    return 0;
}