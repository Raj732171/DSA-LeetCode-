class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = 0; int high = 0;
        for(int i = 0; i<weights.size();i++){
            low = max(low,weights[i]);
            high += weights[i];
        }
        while(low<high){
            int mid = low +(high-low)/2;
            int count = 1; int sum =0;
            for(int i = 0; i<weights.size();i++){
                sum +=weights[i];
                if(sum >mid){
                    count++;
                    sum = weights[i];
                }
              
            }
            if(count<=days){
                high = mid;
            }
            else{
                low = mid+1;
            }
        }
        return low ;
    }
};