class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        int n = nums.size() ;
        long long ans = 0;
        int left = 0 ; 
        int right  = 0 ;
        
        for (right = 0; right < n; right++) {
            if (nums[right] < minK || nums[right] > maxK) {
                left = right + 1;
            } else {
                ans += right - left + 1;
            }
        }
        return ans;

    }
};