class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;   // Case
        bool negative = (dividend < 0) ^ (divisor < 0);             // stores negative quotient

        long long dd = abs((long long)dividend);        // removes negative sign if it have 
        long long ds = abs((long long)divisor);         // removes negative sign if it have 

        long long quotient = 0;                         // created to store answer 

        while (dd >= ds) {
            long long temp = ds;                        // 
            long long multiple = 1;                     // 
            while ((temp << 1) <= dd) {
                temp = temp << 1;
                multiple = multiple << 1;
            }
            dd = dd - temp;
            quotient = quotient + multiple;
        }

        if (negative) { quotient = -(quotient) ; }      // if any one of dividend OR divisor is negative

        return quotient;
    }
};