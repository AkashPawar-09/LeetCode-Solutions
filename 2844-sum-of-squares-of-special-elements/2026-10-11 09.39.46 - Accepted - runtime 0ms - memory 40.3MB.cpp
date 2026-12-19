class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n = nums.size() ;
        vector<int>vec ;
        int sum = 0 ;
        for(int i = 0 ; i < n ; i++){
            if(n%(i+1) == 0){
                int sq = nums[i] * nums[i] ;
                sum = sum + sq ;
            }
        }
        return sum ;
    }
};