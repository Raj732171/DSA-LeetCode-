class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        if(x == 100 ) return 1;
        int ones = x % 10;
        int tens = x/10;
        if (x % (ones + tens ) == 0) {
            return ones + tens;
        }
        return -1;
    }
};