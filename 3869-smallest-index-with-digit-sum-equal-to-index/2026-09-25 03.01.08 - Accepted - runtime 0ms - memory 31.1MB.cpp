class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int n = nums.size() ;

        for (int i = 0 ; i < n ; i++){
            int curr = nums[i] ;
            if(curr < 10) {
                if(curr == i){
                    return i;
                }
            }
            int sum = 0 ;
            while(curr > 0){
                int digit = curr % 10 ;
                sum = sum + digit ;
                curr = curr / 10 ;
            }
            if(sum == i){
                return i ;
            }
        }
        return -1 ;
    }
};