class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& nums) {
        if(nums.empty()) return 0 ;
        sort(nums.begin(),nums.end(),[](const vector<int> &a , const vector<int> &b){
            return a[1] < b[1] ;
        });

        int n = nums.size() ;
        int arrow = 1 ;
        int curr_end = nums[0][1] ;

        for(int i = 0 ; i < n ; i++){
            if(nums[i][0] > curr_end) {
                arrow++;
                curr_end = nums[i][1] ;
            }
        }
        return arrow ;
    }
};