class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
      vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=0; i<nums.size();i++){
            mp[nums[i]]++;
        }
           for(int i = 0; i < nums.size(); i++) {
            if(mp[nums[i]] == 2) {
                ans.push_back(nums[i]);
                break;
            }
        }
        for(int i = 1; i <= nums.size(); i++) {
            if(mp[i] == 0) {
                ans.push_back(i);
                break;
            }
        }
        return ans;
    }
};