class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int n = nums.size() ;
        sort(nums.begin() , nums.end());
        int i = 0 ; 
        while(i < n && nums[i] < 0 && k > 0){
            if(nums[i] < 0){
                nums[i] = nums[i] * (-1) ;
                k--;
            }
            i++;
        }
        int sum = 0 ; 
        for(int j = 0 ; j < n ; j++){
            sum = sum + nums[j] ;
        }
        if(k%2 == 0){
            return sum ; 
        }
        int mini = *min_element(nums.begin(), nums.end());
        return sum - 2 * mini ;
    }
};