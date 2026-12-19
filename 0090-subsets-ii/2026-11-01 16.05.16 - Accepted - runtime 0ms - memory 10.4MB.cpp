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

        // conditions for cheaking next element is if duplicate or not
        // Skip duplicate elements
        // this is condition which seprate the question Subsets 1 and 2
        int idx = index+1 ;
        while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;

        // Don't take the current element
        solve(idx, nums, temp, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(), nums.end()); 
        // Sort to bring duplicates together

        solve(0, nums, temp, ans);

        return ans;
    }
};