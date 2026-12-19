class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            if (seen.count(nums[i]) && (i - seen[nums[i]]) <= k) {
                // The number has appeared before && The distance between the two indices is at most k
                return true;
            }
            seen[nums[i]] = i;  //Stores or updates the current number's index in the map.
            // For a repeated number, this updates its index to the most recent occurrence.
        }
        
        return false;
    }
};