class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        int mini = INT_MAX;                 // declaring mini as INT_MAX

        for(int i = 0; i < n; i++) {        // loop for starting point of subarray
            int sum = 0;                    // sum = 0 for each subarray
            for(int j = i; j < n; j++) {    // loop for end point of subarray 
                sum = sum + nums[j];        // sum calculation of each subarray
                int len = j - i + 1;        // length of each subarray
                if(len >= l && len <= r && sum > 0) {   
                // if lenght is in between l and r (valid lenght for getting minimum)
                    mini = min(mini, sum);  // update mini
                }
                if(len >= r) {              // if length becomes greater than r
                    break;                  // break current loop 
                }
            }
        }
        if(mini == INT_MAX) {               // if mini is not changed (no +ve minimum sum)
            return -1;                      // then return -1
        }
        return mini;                        // if not -1 , then surely return answer 
    }
};