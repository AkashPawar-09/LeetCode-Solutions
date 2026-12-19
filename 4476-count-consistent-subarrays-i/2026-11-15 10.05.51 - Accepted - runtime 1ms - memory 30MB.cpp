class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size() ;
        
        int count = 0 ; 

        for(int i = 0 ; i < n ; i++){
            int bit_and = nums[i] ;
            int small = nums[i] ; 
            for(int j = i ; j < n ; j++){
                small = min(small , nums[j]) ;
                bit_and = bit_and & nums[j] ;
                if(small == bit_and){
                    count++ ;
                }
            }
        }
        return count ;
    }
};