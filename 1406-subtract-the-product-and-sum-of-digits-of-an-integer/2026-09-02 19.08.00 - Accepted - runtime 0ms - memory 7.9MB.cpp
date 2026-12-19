class Solution {
public:
    int subtractProductAndSum(int n) {
        if(n < 10) return 0 ;

        long long product = 1 ;
        long long sum = 0 ;

        while(n>0) {
            long long digit = n % 10 ;
            sum = sum + digit ;
            product = product * digit ;
            n = n / 10 ;
        }
        return product - sum ;
    }
};