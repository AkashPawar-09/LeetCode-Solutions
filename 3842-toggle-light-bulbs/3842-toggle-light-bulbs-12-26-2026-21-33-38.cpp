class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        vector<int>ans ;
        int n = nums.size() ;

        if(n==1){
            return {nums[0]};
        }
        sort(nums.begin(),nums.end());
        
        for(int i = 0 ; i < n ; i++){
            if(i+1 < n && nums[i] == nums[i+1]){
                i++;
            }
            else{
                ans.push_back(nums[i]);
            }
        }
        return ans ;
    }
};