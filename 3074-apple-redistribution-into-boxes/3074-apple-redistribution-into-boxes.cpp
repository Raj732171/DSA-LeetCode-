class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.begin(),capacity.end());
        int sum =0;
        int cnt =0;
        for(int i =0; i<apple.size();i++){
            sum+=apple[i] ;
        }
        for(int j=capacity.size()-1;j>=0;j--){
            sum-=capacity[j];
                cnt++;
            if(sum<=0){
                break;
            }
            
        }
        return cnt;
    }
};