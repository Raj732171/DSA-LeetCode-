class Solution {
public:
    int totalMoney(int n) {
        int money = 0; 
        int monday = 1;
        for(int i = 1; i<=n;i++){
            money += monday +(i-1)%7;
            if(i%7 ==0)
            monday++;
        }
        return money ;

    }
};