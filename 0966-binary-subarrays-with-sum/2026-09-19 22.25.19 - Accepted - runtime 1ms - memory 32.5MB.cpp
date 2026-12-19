class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        int count = 0;
        int sum = 0;
        int left = 0;

        for(int right = 0; right < n; right++) {
            sum = sum + nums[right];
            while(sum > goal) {
                sum = sum - nums[left];
                left++;
            }
            count = count + right - left + 1;
        }

        if(goal == 0) return count;

        int count2 = 0;
        sum = 0;
        left = 0;

        for(int right = 0; right < n; right++) {
            sum = sum + nums[right];
            while(sum >= goal) {
                sum = sum - nums[left];
                left++;
            }
            count2 = count2 + right - left + 1;
        }

        return count - count2;
    }
};