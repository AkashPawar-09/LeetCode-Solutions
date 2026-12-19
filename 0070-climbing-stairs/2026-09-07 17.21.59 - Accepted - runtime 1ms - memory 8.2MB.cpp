class Solution {
public:
    int climbStairs(int n) {
        vector<int> nums ;
        if(n==1) return 1 ;
        if(n==2) return 2 ;
        nums = {1,2} ;
        for(int i = 0 ; i < n-2 ; i++) {
            int element = nums[i] + nums[i+1] ;
            nums.push_back(element) ;
        }
        int a = nums.size() ;
        return nums[a-1] ;
    }
};