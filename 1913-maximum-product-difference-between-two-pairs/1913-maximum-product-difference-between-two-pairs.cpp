class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i =0;
        return abs((nums[i]*nums[i+1]) - (nums[nums.size()-1]*nums[nums.size()-2]));
    }
};