class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int digitsum =0;
        int elementsum =0;
        for(int i = 0;i<nums.size();i++){
            digitsum+=nums[i];
            while(nums[i]>0){
                int digit = nums[i]%10;
                elementsum +=digit;
                nums[i] /=10;
            }
        }
        return abs(digitsum - elementsum);
    }
};