class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        int large = 0;
        int small =0;
        sort(nums.begin(),nums.end());
        for(int i =0;i<k;i++){
            small+=nums[i];
        }
        for(int j=nums.size()-k;j<nums.size();j++){
            large+=nums[j];
        }
        return abs(small-large);
    }
};