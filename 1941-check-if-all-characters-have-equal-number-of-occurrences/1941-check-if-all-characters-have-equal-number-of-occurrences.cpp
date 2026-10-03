class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<char,int>mp;
        for(int i = 0; i<s.length();i++){
            mp[s[i]]++;
        }
        int freq = mp[s[0]];
        for(int i = 0; i<s.length();i++){
            if(mp[s[i]] != freq){
                return false;
            }
        }
        return true;
    }
};