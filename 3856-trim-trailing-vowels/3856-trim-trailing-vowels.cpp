class Solution {
public:
    string trimTrailingVowels(string s) {
       int n = s.size();
        while(n>0  && (s[n-1]== 'a' || s[n-1]== 'e' || s[n-1]== 'i' || s[n-1]== 'o' ||
        s[n-1]== 'u' )){
            n--;
        }
        return s.substr(0,n);
    }
};