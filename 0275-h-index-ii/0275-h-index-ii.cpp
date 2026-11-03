class Solution {
public:
    int hIndex(vector<int>& citations) {
        for(int i =0;i<citations.size();i++){
             int cnt = citations.size() - i;
               if(citations[i] >= cnt){
                return cnt;
            }
        }
        return 0;
    }
};