class Solution {
public:
    bool divideArray(vector<int>& nums) {
        int cnt = 0;
        for(int i = 0; i<nums.size();i++){
            for(int j = 0; j<nums.size();j++){
                if(nums[i] == nums[j]){
                    cnt++;
                }
            }
            if(cnt % 2 != 0){
                return false;
            }
        }

        return true;
    }
};