class Solution {
public:
    vector<string> buildArray(vector<int>& nums, int k) {
        int n = nums.size() ;
        vector<string>vec;
        int j = 1 ; 
        for(int i = 0 ; i < n ; i++){
            while(nums[i] != j){
                vec.push_back("Push");
                vec.push_back("Pop");
                j++;
            }
            vec.push_back("Push");
            j++;
        }
        return vec ;
    }
};