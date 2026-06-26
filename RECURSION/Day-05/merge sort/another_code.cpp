#include <iostream>
#include <vector>
using namespace std;

void print(vector<int> arr,int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}
void merge(vector<int> &arr,int start,int mid,int end){
    // create a temp array
    vector<int> temp;

    // To create iaginary 2 half array
    int left = start;
    int right = mid + 1;

    while(left<=mid && right<=end){
        if(arr[left]<arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }

    while(left<=mid){
        temp.push_back(arr[left++]);
    }

    while(right<=end){
        temp.push_back(arr[right++]);
    }

    // put back in main array
    int mainIndex = 0;
    for(int i=start;i<=end;i++){
        arr[i] = temp[mainIndex++];
    }
}

void mS(vector<int> &arr,int start,int end){
    // Base Case
    if(start>=end){
        return;
    }

    int mid = start + (end-start)/2;

    mS(arr,start,mid);
    mS(arr,mid+1,end);
    merge(arr,start,mid,end);
}

int main(){
    // vector<int> arr = {3,1,2,4,1,5,2,6,4};
    vector<int> arr = {38,27,43,3,9,82,10};

    cout << "Before Sorting: " << endl;
    print(arr,arr.size());

    mS(arr,0,arr.size()-1);

    cout << endl;
    cout << "After Sorting: " << endl;
    print(arr,arr.size());


    return 0;
}