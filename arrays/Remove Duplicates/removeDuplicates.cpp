#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int>& nums) {
        // 2 Pointers
        int write = 1;
        int read = 1;

        int temp = nums[0];
        while(read<nums.size()){
            if(nums[read]==temp){
                read++;
            }
            else if(nums[read]!=temp){
                temp = nums[read];
                nums[write] = temp;
                read++;
                write++;
            }
        }
        int k = write + 1;
        return k;
    }

int main(){
    vector<int> nums = {0,0,1,1,1,2,2,3,3,4};

    int k = removeDuplicates(nums);
    for(int i=0;i<k;i++){
        cout << nums[i] << " ";
    }
    return 0;
}