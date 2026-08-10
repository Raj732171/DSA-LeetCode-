class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int ans=0;
        for(int x = 0; x<operations.size(); x++){
        if( operations[x] == "++X" || operations[x] == "X++")  ans++;
       else{    
        ans--;
       }
        }
        return ans;
    }
};