class Solution {
public:
    bool halvesAreAlike(string s) {
        int cnt1 =0;
        int cnt2 =0;
        for(int i = 0; i<s.length()/2;i++){
            if(s[i]=='A' ||s[i]=='E' ||s[i]=='I' ||s[i]=='O' ||s[i]=='U' ||s[i]=='a' ||s[i]=='e' ||s[i]=='i' ||s[i]=='o' ||s[i]=='u'){
                cnt1++;
            }
        }
            for(int i = s.length()/2 ;i<s.length();i++){
                if(s[i]=='A' ||s[i]=='E' ||s[i]=='I' ||s[i]=='O' ||s[i]=='U' ||s[i]=='a' ||s[i]=='e' ||s[i]=='i' ||s[i]=='o' ||s[i]=='u'){
                cnt2++;
                }
        }
        return cnt1==cnt2;
    }
};