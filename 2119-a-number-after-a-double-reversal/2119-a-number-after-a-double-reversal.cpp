class Solution {
public:
    bool isSameAfterReversals(int num) {
        int reversed1 =0;
        int temp =num;
        while(temp>0){
            int digit = temp %10;
            reversed1= reversed1*10 +digit;
            temp /=10;

        }
        int reversed2 = 0;
        temp = reversed1;
        while(temp >0){
            int digit = temp %10;
            reversed2 = reversed2 *10 +digit;
            temp /=10;
        }
        return num == reversed2;
    }
};