class Solution {
public:
    int triangularSum(vector<int>& nums) {
        int cnt =nums.size()-1;
        while(cnt>0){
            for(int i = 0; i<cnt;i++){
            nums[i]= (nums[i] +nums[i+1])%10;
        }
            cnt--;
        }
        return nums[0];
    }
};