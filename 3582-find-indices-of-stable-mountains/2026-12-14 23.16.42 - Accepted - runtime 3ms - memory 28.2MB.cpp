/*
-- Skip index 0: The very first mountain has nothing to its left, so it is never stable.
-- Only check the left neighbor: A mountain's own height does not matter—only the height of the mountain right before it (height[i - 1]).
-- Strictly greater (>): The left neighbor must be strictly higher than threshold (equal does not count).
*/
class Solution {
public:
    vector<int> stableMountains(vector<int>& nums, int k) {
        int n = nums.size() ;
        vector<int>vec ;
        for(int i = 1 ; i < n ; i++){
            if(nums[i-1] > k){
                vec.push_back(i) ;
            }
        }
        return vec ;
    }
};