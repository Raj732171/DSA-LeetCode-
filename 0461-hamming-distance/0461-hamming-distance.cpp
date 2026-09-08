class Solution {
public:
    int hammingDistance(int x, int y) {
        int ans = 0;

        int n = x ^ y;

        while(n > 0) {
            if(n % 2 == 1)
                ans++;

            n = n / 2;
        }

        return ans;
    }
};