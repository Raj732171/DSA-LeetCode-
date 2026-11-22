class Solution {
public:
    bool checkString(string s) {
        for(int i = 0; i<s.length();i++){
           for(int j=i+1;j<s.length();j++){
            if(s[i]=='b' && s[j]=='a'){
                return false;
            }
           }
        }
        return true;
    }
};