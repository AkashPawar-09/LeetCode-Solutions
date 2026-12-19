class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& nums, int k) {
        int n = nums.size() ;
        int maxi = *max_element(nums.begin() , nums.end());

        vector<bool>ans ;
        for(int i = 0 ; i < n ; i++){
            if(nums[i]+k >= maxi){
                ans.push_back(true);
            }
            else{
                ans.push_back(false) ;
            }
        }
        return ans ;
    }
};