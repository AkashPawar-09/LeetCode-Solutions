class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& nums) {
        int n = nums.size();
        int total_sum = 0;
        
        // Outer loop: picks the starting index of every possible subarray
        for (int start = 0; start < n; start++) {
            int current_sum = 0;  // Tracks the running sum of the subarray starting at 'start'

            // Inner loop: expands the subarray one element at a time up to 'end'
            for (int end = start; end < n; end++) {
                // Add the current element to the running subarray sum
                current_sum = current_sum + nums[end];

                // Calculate subarray length (end - start + 1) and check if it is odd
                if ((end - start + 1) % 2 != 0) {
                    // If the length is odd, add this subarray's sum to the total
                    total_sum = total_sum + current_sum;
                }
            }
        }

        // Return the final calculated sum
        return total_sum;
    }
};
