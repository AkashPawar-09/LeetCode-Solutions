class Solution {
public:
    bool isUgly(int n) {
        if (n <= 0) return false;   // remove negatives
        // Keep dividing by 2, 3, and 5 until division is 0
        while (n % 2 == 0) n /= 2;
        while (n % 3 == 0) n /= 3;
        while (n % 5 == 0) n /= 5;
        // If the remaining number is 1, it is an ugly number (odd also)
        return n == 1;
    }
};