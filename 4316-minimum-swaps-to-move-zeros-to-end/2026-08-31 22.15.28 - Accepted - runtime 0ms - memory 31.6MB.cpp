class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n = nums.size() ;
        int count1 = 0;
        int count2 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) count1++;
        }
        for (int j = n - 1; j >= n - count1; j--) {
            if (nums[j] == 0) count2++;
        }
        return count1 - count2;
    }
};