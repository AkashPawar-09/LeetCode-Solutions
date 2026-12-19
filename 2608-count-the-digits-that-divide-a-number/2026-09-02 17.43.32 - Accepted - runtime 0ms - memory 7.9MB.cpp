class Solution {
public:
    int countDigits(int num) {
        int original = num ;
        int count = 0 ;
        if (num < 10 ) return 1 ;
        while (num > 0) {
            int digit = num % 10 ;
            if((original % digit) == 0 ) count++ ;
            num = num /10 ;
        }
        return count ;
    }
};