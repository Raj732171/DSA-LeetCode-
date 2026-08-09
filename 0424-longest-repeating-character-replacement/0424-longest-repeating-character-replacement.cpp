class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>mp;
        int low = 0 ; int res = 0;
        int maxfreq =0;
        for(int high = 0 ; high <s.length(); high++){
            mp[s[high]]++;
            maxfreq = max(maxfreq ,mp[s[high]]);
            while(high-low+1-maxfreq >k){
                mp[s[low]]--;
                low++;
            }
            int len = high -low +1;
            res = max(res,len);
        }
        return res;
    }
};