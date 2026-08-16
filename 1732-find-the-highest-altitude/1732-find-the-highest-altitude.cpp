class Solution {
public:
    int largestAltitude(vector<int>& gain) {
       int altitude =0;
        int res = 0;
        for(int i = 0; i<gain.size(); i++){
            altitude += gain[i];
            res = max(res, altitude);
        }
        return res;
    }
};