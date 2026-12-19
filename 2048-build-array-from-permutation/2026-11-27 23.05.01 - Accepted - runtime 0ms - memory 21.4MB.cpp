class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        int n = nums.size() ;
        for(int i = 0 ; i < n ; i++){
            nums.push_back(nums[nums[i]]) ;
        }
        return {nums.begin() + n, nums.end()}; ;
    }
};