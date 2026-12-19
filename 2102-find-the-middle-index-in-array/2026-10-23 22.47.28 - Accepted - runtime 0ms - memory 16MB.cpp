class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size() ;
        int total = 0 ;
        for(int i = 0 ; i < n ; i++){
            total = total + nums[i] ;
        }
        int L_sum = 0;
        for(int i = 0; i < n; i++) {
            int R_sum = total - L_sum - nums[i];
            // Here edge case not needed for answer as 0th index eg.[2,-1,1]
            if(L_sum == R_sum) {
                return i;
            }
            L_sum = L_sum + nums[i];
        }
        return -1 ;
    }
};