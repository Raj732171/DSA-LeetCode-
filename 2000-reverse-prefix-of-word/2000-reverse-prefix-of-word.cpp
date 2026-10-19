class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char>st;
        int i = 0;
        for(i =0; i<word.length();i++){
            st.push(word[i]);
          if(word[i]==ch){
            break;
          }
        }
        if(i == word.length()){
            return word;
        }
        string ans = "";
        while(!st.empty()){
        ans += st.top();
        st.pop();
        }
        ans +=word.substr(i+1);
return ans;
    }
};