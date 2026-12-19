class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int sum = 0 ;
        for(int i = 1 ; i < nums.size()+1 ; i++){
            if(i%2 == 0){           // even index
                sum = sum - nums[i-1] ;
            }
            else{                   // odd index
                sum = sum + nums[i-1] ;
            }
        }
        return sum ;
    }
};