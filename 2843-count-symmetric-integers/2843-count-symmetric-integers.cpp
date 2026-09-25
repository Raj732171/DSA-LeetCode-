class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int cnt =0;
        for(int i = low; i<=high;i++){
        int n =i;
        vector<int>digits;
        while(n>0){
            digits.push_back(n%10);
            n=n/10;
        }
               if(digits.size()%2 !=0){
                continue;

               }
               int sum1=0;
               int sum2=0;
               for(int j = 0; j<digits.size()/2;j++){
                sum1+=digits[j];
               }
               for(int j = digits.size()/2;j<digits.size();j++){
                sum2 +=digits[j];
               }
               if(sum1==sum2) {
                cnt++;
                
            }
        }
        return cnt;
    }
};