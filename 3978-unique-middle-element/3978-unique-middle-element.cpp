class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i =0; i<nums.size();i++){
            mp[nums[i]]++;
        }
        int mid = nums.size()/2;
        if(mp[nums[mid]]==1){
            return true;
        }
        return false;
    }
};