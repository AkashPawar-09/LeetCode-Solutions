
class Solution {
public:
    void Solve(int ind, vector<int>& ds, int target, vector<int>& nums, vector<vector<int>>& ans, int n) {
        if(target == 0) {               // after recursion more and more time when finally target becomes 0 
            ans.push_back(ds);          // push the given ds to ans 2D vector
            return;                     // return and backtrack
        }
        
        for(int i = ind; i < n; i++) {                          // traverse all indices
            if(i > ind && nums[i] == nums[i-1]) continue;       // if i > ind AND current nums[i] is not duplicate of previous then continue 
            if(nums[i] > target) break;                         // if current nums[i] exceeds the sum (i.e. target) then break 
            ds.push_back(nums[i]);                              // if current element does not follow upper 2 conditions then push it to ds
            Solve(i+1, ds, target-nums[i], nums, ans, n);       // solve recursion for next element with removing current element from sum(target)
            ds.pop_back();                                      // backtrack and remove last picked element
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n = candidates.size();                              // size of given 2D array (candidates)
        vector<vector<int>> ans;                                // stores ans 2D array
        vector<int> ds;                                         // used to store in ans 
        sort(candidates.begin(), candidates.end());             // sort given candidates 
        Solve(0, ds, target, candidates, ans, n);               // Solve for ind = 0 , ds , target = given , candidates = given , ans , n = size of candidates
        // start recursion from index 0
        return ans;
    }
};