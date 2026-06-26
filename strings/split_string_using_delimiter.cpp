#include <iostream>
#include <bits/stdc++.h>

using namespace std;
int main(){
    string str = "Rishi, Rana, Shivani";

    stringstream ss(str);
    string temp;
    char del = ',';
    
    while(getline(ss,temp,del)){
        cout << "\"" << temp << "\"" << " ";
    }
    return 0;
}