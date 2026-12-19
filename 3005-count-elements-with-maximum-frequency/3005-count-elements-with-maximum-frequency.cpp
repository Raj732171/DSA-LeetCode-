class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int maxi = 0; 
        unordered_map<int,int>mp;
        for(int i = 0; i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(int i = 0; i<nums.size();i++){
        maxi = max(maxi,mp[nums[i]]);
        }
        int ans =0;
        for(int i = 0; i<nums.size();i++){
            if(mp[nums[i]]==maxi){
                ans+=mp[nums[i]];
                mp[nums[i]]=0;
            }
        }
        return ans ;

    }
};