#include <iostream>
using namespace std;

// Method -1 using 2 pointer
void reverseString(string &str,int start,int end){
    // cout << "Call Recieved for: " << str << endl;

    // Base Case
    if(start>end){
        return; // stop string reversing complete
    }
    
    swap(str[start],str[end]);
    // Recursive call
    reverseString(str,start+1,end-1);
}

// Method -2 using single pointer
void reverseString(string &str,int i){
    // Base Case
    if(i>str.length()-1-i){
        return; // stop
    }

    swap(str[i],str[str.length()-1-i]);

    //recursive call
    reverseString(str,i+1);
}



int main(){
    string str = "shivani";

    cout << "Before: " << endl;
    cout << str << endl;
    // reverseString(str,0,str.length()-1);
    reverseString(str,0);
    cout << "After: " << endl;
    cout << str << endl;

    return 0;
}