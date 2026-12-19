class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int n = nums.size() ;
        int inc = 0 ;
        int dec = 0 ;
        int max_inc = 0 ;
        int max_dec = 0 ;

        for(int i = 0 ; i < n-1 ; i++){
            if(nums[i] < nums[i+1]){
                inc++;
            }
            else{
                inc = 0 ;
            }
            max_inc = max(max_inc, inc) ;

            if(nums[i] > nums[i+1]){
                dec++;
            }
            else{
                dec = 0 ;
            }
            max_dec = max(max_dec, dec) ;
        }
        return (max(max_inc,max_dec)+1) ;
    }
};