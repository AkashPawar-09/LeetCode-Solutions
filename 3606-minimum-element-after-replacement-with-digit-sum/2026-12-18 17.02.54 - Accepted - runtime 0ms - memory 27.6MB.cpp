class Solution {
public:
    int minElement(vector<int>& nums) {
        int n = nums.size() ;
        int min_sum = INT_MAX;
        for(int i = 0 ; i < n ; i++){
            int curr = nums[i] ;
            int curr_sum = 0 ;
            while(curr>0){
                int digit = curr % 10 ;
                curr_sum = curr_sum + digit ;
                curr = curr / 10 ;
            }
            min_sum = min(min_sum , curr_sum) ;
        }
        return min_sum ;
    }
};