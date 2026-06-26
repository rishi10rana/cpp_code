#include<bits/stdc++.h>
using namespace std;


int main(){
    
    // ordered map

    // way to crate map
    map<int,pair<int, int>> mp2;
    map<int,string> mp3;
    
    map<int,int> mp1;
    
    // insert kry-valu e pair
    mp1[10] = 100;
    mp1.insert({20,200});
    mp1.emplace(30,300);

    return 0;
}