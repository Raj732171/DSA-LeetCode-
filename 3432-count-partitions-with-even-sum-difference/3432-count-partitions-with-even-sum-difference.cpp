class Solution {
public:
    int countPartitions(vector<int>& nums) {
       int total =0;
        for ( int i = 0; i<nums.size();i++){
         total  += nums[i];
        }
        int leftsum = 0;
        int cnt = 0;
        for(int i =0;i<nums.size()-1;i++){
            leftsum +=nums[i];
            int rightsum = total - leftsum;
            int diff = leftsum -rightsum;
      if(diff %2 ==0) {
        cnt++;
      }
        }
      return cnt;
    }
};