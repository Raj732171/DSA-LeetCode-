class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
                int pairs =0;
        for(int i =0; i<nums.size();i++){
            for(int j = i+1; j<nums.size();j++){
                if(nums[i]==nums[j]){
                       pairs++;
                    nums.erase(nums.begin() + j);
                    nums.erase(nums.begin() + i);
                    i--;
                    break;
                }
            }
        }
          int leftover = nums.size();
        return {pairs, leftover};
    
    }
};