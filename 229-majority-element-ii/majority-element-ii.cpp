class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int>res;
        int count1 =0, count2 =0;
        int ele1= INT_MIN,ele2= INT_MIN+1;
        for(int i =0;i<n;i++){
            if(ele1 == nums[i]) count1++;
            else if(ele2 == nums[i]) count2++;
            else if(count1==0 && ele1!=ele2 ){
                count1 =1;
                ele1 = nums[i];
            }
            else if(count2==0 && ele2!=ele1 ){
                count2 =1;
                ele2 = nums[i];
            }
            else{
                count1--;
                count2--;
            }
        }
        count1=0;
        count2=0;
        for(int i =0;i<n;i++){
            if(nums[i]==ele1)count1++;
            else if(nums[i]==ele2)count2++;
        }
        if(count1>n/3){
            res.push_back(ele1);
        }
        if(count2>n/3){
            res.push_back(ele2);
        }
        return res;
    }
};