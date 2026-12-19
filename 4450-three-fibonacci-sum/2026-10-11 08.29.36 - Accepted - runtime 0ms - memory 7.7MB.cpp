class Solution {
public:
    bool threeFibonacciSum(int k) {
        long long a = 0, b = 1, c = 1;

        while (true) {
            long long sum = a + b + c; 
            if (sum == k) return true; 
            if (sum > k) return false;
            long long d = b + c;
            a = b;
            b = c;
            c = d;
        }
        return false ;
    }
};