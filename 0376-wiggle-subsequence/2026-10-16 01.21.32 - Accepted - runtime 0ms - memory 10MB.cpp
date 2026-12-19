class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        int n = nums.size();
        if (n == 1 || n == 0) {
            return n;
        }
        int count = 1;                              // initilise count as 1
        int prev = 0;                               // prev as 0 
        for (int i = 1; i < n; i++) {               // from 2nd to last element
            int diff = nums[i] - nums[i - 1];       // count diff with last element

            if (diff > 0 && prev <= 0) {            // if diff is (+ve) and prev <= 0
                count++;                            // count++
                prev = 1;                           // make prev = 1 
                // making prev 1 (+ve) finds next element that should give diff (-ve)
            }
            else if (diff < 0 && prev >= 0) {       // if diff is (-ve) and prev >= 0
                count++;                            // count++
                prev = -1;                          // make prev = -1 
                // making prev -1 (-ve) finds next element that should give diff (+ve)
            }
        }
        return count;           // returns total wiggle suitable pattern numbers 
    }
};