class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        int n = nums.size();
        if(n%2!=0){
            return false;
        }
        int vec[101];
        for(int i=0;i<n;i++){
            vec[nums[i]]++;
            if(vec[nums[i]]>2){
                return false;
            }
        }
        return true;

    }
};