class Solution {
public:
    int reverseNumber(int n) {
        int rev = 0;
        while (n != 0) {
            int digit = n % 10;
            // Overflow check
            if (rev > INT_MAX / 10 || rev < INT_MIN / 10) {
                return 0;
            }
            rev = rev * 10 + digit;
            n = n / 10;
        }

        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size() ;
        int ans = -1 ;
        for(int i = 0 ; i < n ; i++){
            int curr = nums[i] ;
            int rev = reverseNumber(curr) ;
            bool found = false;
            for (int j = 0; j < n; j++) {
                if (nums[j] == rev) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                return curr;
            }
        }
        return ans ;
    }
};