class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>vec ;
        int n = nums.size();

        for(int i = 0 ; i < n ; i++){
            int j = 0 ; 
            int count = 0 ;
            while(j < n){
                if(nums[i] > nums[j]){
                    count++;
                }
                j++ ;
            }
            vec.push_back(count);
        }
        return vec ;
    }
};