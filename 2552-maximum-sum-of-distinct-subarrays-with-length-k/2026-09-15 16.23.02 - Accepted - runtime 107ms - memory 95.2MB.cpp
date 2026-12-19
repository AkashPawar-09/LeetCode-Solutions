class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size() ;
        unordered_map<int,int> freq ;
        long long sum = 0 ; 
        long long maxSum = 0 ;
        for(int j = 0 ; j < k ; j++) {
            freq[nums[j]]++;
            sum = sum + nums[j] ;
        }
        if(freq.size() == k){
            maxSum = sum ;
        }
        int i = 0 ;
        for(int p = k ; p < n ; p++){
            freq[nums[p]]++;
            sum = sum + nums[p] ;
            freq[nums[i]]--;
            sum = sum - nums[i] ;

            if(freq[nums[i]] == 0) {
                freq.erase(nums[i]);
            }
            i++;
            if(freq.size() == k) {
                maxSum = max(maxSum , sum) ;
            }
        }
        return maxSum ;
    }
};