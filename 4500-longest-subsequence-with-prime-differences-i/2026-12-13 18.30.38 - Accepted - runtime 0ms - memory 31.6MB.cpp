class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size() ;
        if(n==2){
            return 1 ;
        }
        // for odd length of nums
        if(n%2 == 1){
            return (n/2)+1 ;
        }
        // for even length of nums
        return n/2 ;
    }
};