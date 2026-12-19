class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ;
        // making all negative numbers to positive
        for(int i = 0 ; i < n ; i++){
            if(nums[i]<0){
                nums[i] = nums[i]*(-1) ;
            }
        }

        // sort all numbers 
        sort(nums.begin(),nums.end());

        // product of last 2 elmenets with 100,000 is the answer
        long long prod = 1LL * nums[n-1] * nums[n-2] * 100000;
        return prod ;
    }
};