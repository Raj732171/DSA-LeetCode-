class Solution {
public:
    int maxFreqSum(string s) {
        int count = 0;
        unordered_map<char,int>mpv;
        unordered_map<char,int>mpc;

        int maxVowel = 0;
        int maxConsonant = 0;
        for(int i = 0; i<s.length();i++){
            if(s[i] =='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i] == 'u'){
               mpv[s[i]]++;
               maxVowel = max(maxVowel,mpv[s[i]]);
            }
            else{
                mpc[s[i]]++;
                maxConsonant= max(maxConsonant,mpc[s[i]]);
            }
        }
        return maxVowel + maxConsonant;
    }
};