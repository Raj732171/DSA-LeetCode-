class Solution {
public:
    int thirdMax(vector<int>& nums) {
        vector<int>ans;
        sort(nums.begin(),nums.end());
        ans.push_back(nums[0]);
        for(int i=1;i<nums.size();i++){
       if(nums[i-1] !=nums[i]) ans.push_back(nums[i]);
        }
       if(ans.size()<3) {
        return ans[ans.size()-1];
       }
       return ans[ans.size()-3];
    }
};