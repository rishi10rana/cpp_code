// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>

using namespace std;
// 0,1,0,3,2,3
int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        // 1d dp array
        int dp[n];
        for(int i=0;i<n;i++){
            dp[i] = 1;
        }

        for(int i=1;i<n;i++){
            for(int j=0;j<=i-1;j++){
                if(nums[j] < nums[i]){ // means this new element can create a new LIS ending at i
                    // by adding the element to the LIS ending at j
                    dp[i] = dp[j] + 1;
                }
            }
        }

        // scan dp for max value
        int ans = INT_MIN;
        for(int i=0;i<n;i++){
            if(dp[i] > ans){
                ans = dp[i];
            }
        }
        return ans;
    }

int main() {
    vector<int> nums = {0,1,0,3,2,3};
    cout << lengthOfLIS(nums) << endl;
    
    return 0;
}