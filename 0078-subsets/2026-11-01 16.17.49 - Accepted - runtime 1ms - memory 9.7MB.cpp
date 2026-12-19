class Solution {
public:
    void solve(int index, vector<int>& nums,vector<int>& temp,vector<vector<int>>& ans) {
        // Base case
        if (index == nums.size()) {
            ans.push_back(temp);
            return;
        }

        // Take the current element
        temp.push_back(nums[index]);
        solve(index + 1, nums, temp, ans);

        // Backtracking: remove the last picked element
        temp.pop_back();

        // Don't take the current element
        solve(index + 1, nums, temp, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, nums, temp, ans);

        return ans;
    }
};