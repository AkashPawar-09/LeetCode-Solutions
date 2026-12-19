 class Solution {
public:
    bool canPlaceFlowers(vector<int>& nums, int count) {
        int n = nums.size();

        if (n == 1 && nums[0] == 0 && count <= 1) {
            return true;
        }

        if (n == 2 && nums[0] == 0 && nums[1] == 0 && count <= 1) {
            return true;
        }

        if (nums[0] == 0 && nums[1] == 0) {
            count--;
            nums[0] = 1;
        }

        int i = 1;

        while (i < n - 1) {
            if (nums[i - 1] == 0 && nums[i] == 0 && nums[i + 1] == 0) {
                count--;
                nums[i] = 1;
            }

            i++;
        }

        if (nums[n - 1] == 0 && nums[n - 2] == 0) {
            count--;
            nums[n - 1] = 1;
        }

        if (count <= 0) {
            return true;
        }

        return false;
    }
};