#include <iostream>
using namespace std;

bool linearSearch(int arr[],int size,int key){
    if(size==0){
        return false;
    }
    if(arr[0]==key){
        return true;
    }

    bool ans = linearSearch(arr+1,size-1,key);
    return ans;
}

int main(){
    int arr[] = {1,2,3,4,5};
    int key = 3;

    if(linearSearch(arr,5,key)){
        cout << "Key is Present" << endl;
    }
    else{
        cout << "Key is Not Present" << endl;
    }
    return 0;
}