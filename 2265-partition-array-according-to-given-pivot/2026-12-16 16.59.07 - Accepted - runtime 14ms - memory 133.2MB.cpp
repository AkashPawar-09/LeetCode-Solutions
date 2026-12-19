class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int k) {
        int n = nums.size() ;
        vector<int> ans ;

        // elements smaller than k
        for(int i = 0 ; i < n ; i++){
            if(nums[i] < k){
                ans.push_back(nums[i]) ;
            }
        }

        // elements equal to k
        for(int i = 0 ; i < n ; i++){
            if(nums[i] == k){
                ans.push_back(nums[i]) ;
            }
        }

        // elements greater than k 
        for(int i = 0 ; i < n ; i++){
            if(nums[i] > k){
                ans.push_back(nums[i]) ;
            }
        }

        return ans ;
    }
};