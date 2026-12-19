class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int maxi = *max_element(nums.begin(),nums.end());
        int sum = 0;
        for (int i = 0 ; i < k ; i++){
            int curr = maxi + i ;
            sum = sum + curr ;
        }
        return sum ;
    }
};