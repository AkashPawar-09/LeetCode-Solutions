class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size() ;
        sort(nums.begin() , nums.end());
        int maxDiff = 0 ;

        for(int i = 0 ; i < n-1 ; i++){
            int diff = nums[i+1] - nums[i] ;
            maxDiff = max(maxDiff , diff) ;  
        }

        return maxDiff ;
    }
};