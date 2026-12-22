class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i = 0 ; i<s.length();i++){
            mp[s[i]]++;
        }
        if(mp.size()<=k){
            return 0;
        }
           vector<int> freq;
           for(int i =0; i<26;i++){
            if(mp.find('a'+i) !=mp.end())
            freq.push_back(mp['a'+i]);
           }
           sort(freq.begin(),freq.end());
           int ans = 0;
           int remove = mp.size()-k;
           for(int i = 0; i<remove;i++){
            ans+=freq[i];
           }
           return ans;
    }
};