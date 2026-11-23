class Solution {
public:
    bool hasSameDigits(string s) {
        while(s.length()>2 ){
          string num = "";
          for(int i = 0; i<s.length()-1;i++){
            int digit = (s[i]-'0' + s[i+1]-'0')%10;
            num += to_string(digit);
          }
          s= num;
        }
        return s[0]==s[1];
    }
};