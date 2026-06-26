#include <iostream>
using namespace std;

bool checkPallindrome(string str,int start,int end){
    // Base Case
    if(start>end){
        return true; // yes pallindrome
    }
    if(str[start]!=str[end]){
        return false; // not a pallindrome
    }
    else{
        return checkPallindrome(str,start+1,end-1);
    }
}

int main(){
    string str = "aca";
    cout << endl;
    if(checkPallindrome(str,0,str.length()-1)){
        cout << "Yes Pallindrome." << endl;
    }
    else{
        cout << "Not a Pallindrome." << endl;
    }
    return 0;
}