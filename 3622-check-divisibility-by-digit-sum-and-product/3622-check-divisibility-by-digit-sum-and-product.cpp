class Solution {
public:
    bool checkDivisibility(int n) {
        int temp =n;
            int digitsum = 0;
            int digitproduct =1;
        while(n>0){
            int digit = n%10;
          digitsum+= digit;
          digitproduct *=digit;
          n= n/10;
        }
        return temp% (digitsum + digitproduct) == 0;

    }
};