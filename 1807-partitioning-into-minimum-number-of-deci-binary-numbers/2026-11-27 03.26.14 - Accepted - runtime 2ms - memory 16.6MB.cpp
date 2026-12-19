class Solution {
public:
    int minPartitions(string nums) {
        int maxi = 0 ;
        for(int i = 0 ; i < nums.size() ; i++){
            maxi = max(maxi,nums[i] - '0') ;
        }
        return maxi ;
    }
};