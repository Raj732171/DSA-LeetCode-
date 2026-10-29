class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int sum =0;
        for(int i = 0; i<nums.size();i++){
            int maxi =0;
            int count = 0;
            while(nums[i]>0){
                int digit = nums[i]%10;
               maxi = max(digit,maxi);
               count++;
               nums[i] /=10;
            }
            int encrypted =0;
            for(int j =0; j<count;j++){
               encrypted = encrypted *10 +maxi;
              
            }
            sum += encrypted;
        }
        return sum;
    }
};