class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int>ans;
       int maxi = nums[nums.size()-1];
       int mini = nums[0];
        int j = 0;
       for(int i = mini ; i <= maxi; i++){
        if(j<nums.size() && nums[j]==i ){
            j++;
        }
        else{
            ans.push_back(i);
        }
       }
       return ans;
    }
};