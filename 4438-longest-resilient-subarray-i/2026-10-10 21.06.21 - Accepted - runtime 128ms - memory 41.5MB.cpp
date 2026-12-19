class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> duplicate = nums;

        int maxlen = 1;

        for (int i = 0; i < n; i++) {
            int rem = duplicate[i] % k;
            int sum = 0;

            for (int j = i; j < n; j++) {
                if (duplicate[j] % k != rem) {
                    break;
                }

                sum = (sum + duplicate[j] % k) % k;

                if (sum == rem) {
                    maxlen = max(maxlen, j - i + 1);
                }
            }
        }

        return maxlen;
    }
};