class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int n = nums.size() ;
        int sum = 0 ;
        int step = 0 ;
        for(int i = 0 ; i< n ; i++){
            sum = sum + nums[i];
            if(sum == 0){
                step++; 
            }
        }
        return step ;
        
    }
};