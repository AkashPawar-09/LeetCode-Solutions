class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n = nums.size() ;
        nums.push_back(0) ;
        int sum = 0 ; 
        for(int i = 0 ; i < n ; i++){
            if(nums[i] > nums[i+1]){
                continue ;
            }
            else if(nums[i] < nums[i+1]){
                sum = sum + nums[i+1] - nums[i] ;
            }
            else{
                continue ;
            }
        }
        return sum ;
    }
};