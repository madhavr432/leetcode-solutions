class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // Your code goes here
        bool found = false;
        int i;
        for(i =nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                found=true;
                break;
            }
        }
        if(found == false){
            reverse(nums.begin(),nums.end());
            return;
        }
        int val =INT_MAX;
        int jo;
        
        for(int j =i+1;j<nums.size();j++){
            if(nums[j]>nums[i]&&nums[j]<=val){
                val = nums[j];
                jo = j;
            }
        }
        swap(nums[i],nums[jo]);
        reverse(nums.begin() + i + 1, nums.end());
    }
};