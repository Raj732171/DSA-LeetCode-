class Solution {
public:
    int reverseDegree(string s) {
        int sum = 0;
        for(int i = 0 ; i<s.length(); i++){
            int position = 'z'-s[i]+1;
            sum += position*(i+1);
        }
return sum;
    }
};