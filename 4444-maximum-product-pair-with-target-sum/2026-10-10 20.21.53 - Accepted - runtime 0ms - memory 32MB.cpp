class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int n = nums.size();
        int maxproduct = INT_MIN;
        int x = -1, y = -1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && nums[i] + nums[j] == target && nums[i] > nums[j]) {
                    int product = nums[i] * nums[j];
                    if (product > maxproduct) {
                        maxproduct = product;
                        x = i;
                        y = j;
                    }
                }
            }
        }

        return {x, y};
    }
};