class Solution {
public:
    void solve(int ind, vector<int>& ds, int target, vector<int>& arr, int n, vector<vector<int>>& ans) {
        if(target == 0) {                   // if target is zero 
            // value of target is already 0 OR becomes zero beacause of removing arr[ind] from target
            ans.push_back(ds);              // push current ds
            return;                         // return and go for Not pick condition
        }

        if(ind == n) return;                // if completed traversing ---> go for Not Pick

        // Pick
        if(arr[ind] <= target) {            // if current element is smaller than target
            ds.push_back(arr[ind]);         // push that element to ds
            solve(ind, ds, target - arr[ind], arr, n, ans);     // recursion step for same index till base case 
            // ----> BUT ----> target - arr[ind] ----> use that element again and again till ----> arr[ind] <= target
            ds.pop_back();                  // After completing Upper step (i.e. return)
            // Go for next element 
        }

        // Not Pick
        solve(ind + 1, ds, target, arr, n, ans);        // go for next index 
        // For each element , There pick and not pick option 
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        int n = nums.size();

        solve(0, ds, target, nums, n, ans);

        return ans;
    }
};