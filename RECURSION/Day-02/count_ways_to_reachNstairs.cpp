#include <bits/stdc++.h> 
int countDistinctWays(int nStairs) {
    // Base Case
    if(nStairs==0){   // this means it is the correct way to reach
        return 1; // to maintain the count of correct way
    }
    if(nStairs<0){ // means not correct way to reach 
        return 0;
    }

    // recursive relation
    int ans = countDistinctWays(nStairs-1) + countDistinctWays(nStairs-2);
    return ans;
}