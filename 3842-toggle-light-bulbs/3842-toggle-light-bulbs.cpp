class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int i = 0; i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        vector<int>ans;
        for(int i = 0 ; i<bulbs.size();i++){
            if(mp[bulbs[i]]%2 !=0){
                bool found = false;

                for(int j = 0; j<ans.size();j++){
                    if(ans[j]==bulbs[i]){
                     found =true;
                    }
                }
                if(found == false){
                    ans.push_back(bulbs[i]);
                }
            }
        }
            sort(ans.begin(),ans.end());
        return ans;
    }
};