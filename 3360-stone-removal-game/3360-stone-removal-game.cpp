class Solution {
public:
    bool canAliceWin(int n) {
        int cnt =0;
        for(int i =10; i>=0;i--){
           if(n>=i){
            n-=i;
            cnt++;
           }
           else{
            break;
           }
        }
        return cnt %2 ==1;
    }
};