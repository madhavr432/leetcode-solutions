class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int>m;
        int n = nums.size();
        for(int i =0;i<n;i++){
            m[nums[i]]=i;
        }
        for(int i =0;i<op.size();i++){
            int prev = op[i][0];
            int n = op[i][1];
            int idx = m[prev];
            nums[idx]=n;
            m.erase(prev);
            m[n]=idx;
        }
        return nums;
    }
};