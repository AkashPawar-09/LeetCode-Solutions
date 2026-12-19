class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int sum1 = 0 ;
        int sum2 = 0 ;
        int n = nums.size() ;
        for(int i = 0 ; i < n ; i++) {
            if(nums[i] < 10 ){                  // 1 digit
                sum1 = sum1 + nums[i] ;
            }
            else{
                sum2 = sum2 + nums[i] ;         // 2 digit
            }
        }
        int diff = sum1 - sum2 ;
        if(diff == 0) {
            return false ;
        }
        return true ;
    }
};