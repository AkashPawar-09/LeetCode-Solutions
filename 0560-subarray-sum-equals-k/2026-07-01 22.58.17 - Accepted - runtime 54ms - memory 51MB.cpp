class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;                    // Stores prefix sum and its frequency
        mpp[0] = 1;                                     // Prefix sum 0 occurs once initially

        int prefixSum = 0;                              // Stores running prefix sum
        int count = 0;                                  // Stores total number of subarrays

        for (int i = 0; i < nums.size(); i++) {         // traverse array
            prefixSum = prefixSum + nums[i];            // Add current element to prefix sum
            int remove = prefixSum - k;                 // Find required prefix sum to get sum k
            count = count + mpp[remove];                // Add frequency of required prefix sum
            mpp[prefixSum]++;                           // Store current prefix sum in map
        }
        return count;                                   // Return total count of subarrays
    }
};