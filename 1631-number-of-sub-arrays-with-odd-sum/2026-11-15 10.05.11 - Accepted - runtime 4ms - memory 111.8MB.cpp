class Solution {
public:
    int numOfSubarrays(vector<int>& nums) {
        int MOD = 1e9 + 7;
        long long count = 0;
        int prefixSum = 0;          // stores sum from start to current element
        int oddCount = 0;           // Counts how many previous prefix sums are odd.
        int evenCount = 1;          // Counts how many previous prefix sums are even.
        // Because before processing any element, the prefix sum is 0. and it (0) is even 

        for (int num : nums) {
            prefixSum = prefixSum + num;

            if (prefixSum % 2 == 1) {               // if prefixSum is odd
                count = (count + evenCount) % MOD;  // increase count by evenCount
                oddCount++;                         // also increase oddCount
            } 
            else {                                  // if prefixSum is even
                count = (count + oddCount) % MOD;   // increase count by oddCount
                evenCount++;                        // also increase evenCount
            }
        }

        return count;   // return count
    }
};