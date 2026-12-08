class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
     long long totalSum = 0;
        long long leftSum = 0;
     for (int i = 0; i < nums.size(); i++) {
            totalSum += nums[i];
        }
        long long mini = INT_MAX;
        int idx = 0;
        int n = nums.size();

        for(int i =0 ; i<n ;i++){
            leftSum += nums[i];
            long long leftAvg = leftSum/(i+1);
               long long rightAvg = 0;
               if(i != n-1){
                rightAvg = (totalSum-leftSum)/(n-i-1);
               }
                long long diff = abs(leftAvg - rightAvg);
                if(diff<mini){
                    mini = diff;
                    idx =i;
                }

        }
      return idx;
    }
};