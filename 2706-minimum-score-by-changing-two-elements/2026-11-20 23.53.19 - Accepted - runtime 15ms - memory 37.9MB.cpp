class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        int n = nums.size() ;
        sort(nums.begin() , nums.end());

        if(n==3){
            return 0;
        }
        if (n==4){
            return min(nums[1]-nums[0] , nums[3]-nums[2]);
        }

        // let first 3 elements are equal after changing 2 elements 
        int ans = nums[n-1] - nums[2];

        // let last 3 elements are equal after changing 2 elements 
        ans = min(ans , nums[n-3] - nums[0]);

        // let 1st element 2nd element are equal AND let (n-1)th and (n-2)th element are equal
        ans = min(ans , nums[n-2] - nums[1]);

        // return ans (which gives us smallest difference)
        return ans ;
    }
};