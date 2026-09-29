class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int>ans;
         unordered_map<int,int>mp;
        for(int i = 0; i<nums.size();i++){
            mp[nums[i]]++;

        }
        for(int i = 0; i<nums.size();i++){
            if(mp[nums[i]] >nums.size()/3){
                bool found = false;
                for(int j =0 ;j<ans.size();j++){
                    if(ans[j] == nums[i]){
                      found = true;
               }
                }
                if(found == false){
                    ans.push_back(nums[i]);
                }
               
            }
        }
        return ans;
    }
};