class Solution {
public:
    int arrangeCoins(int n) {
        int i = n ; 
        int step = 1 ;
        
        while(i>=step){
            i = i - step ;
            step++;
        }

        return step-1 ;
    }
};