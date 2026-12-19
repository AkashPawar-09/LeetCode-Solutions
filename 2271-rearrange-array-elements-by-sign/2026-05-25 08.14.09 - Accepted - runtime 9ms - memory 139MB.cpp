class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans_nums(n);
        vector<int> positive;
        vector<int> negative;

        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) positive.push_back(nums[i]);
            else negative.push_back(nums[i]);
        }

        for (int j = 0; j < n / 2; j++) {
            ans_nums[2 * j] = positive[j];
            ans_nums[2 * j + 1] = negative[j];
        }

        return ans_nums;
    }
};