class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size() ;

        int maxi = *max_element(nums.begin(), nums.end());          // find maximum number of banana's

        int low = 1 ; 
        int high = maxi ;

        while(low <= high ) {

            int mid = low + (high-low) / 2 ;                        // calculate mid
              
            long long divSums = 0;                                  // initiate divSum = 0
            
            for (int num : nums) {                                  // foreach loop to calculate divSum
                divSums = divSums + (num + mid - 1) / mid ;         // calculate divSum & also ceil of division 
            }

            if (divSums <= threshold) {                             // if divSum is smaller than or equal to threshold
                high = mid - 1;                                     // eliminate the right side 
            }
            else {
                low = mid + 1;                                      // eliminate the left side 
            }
        }
        return low;                                                // otherwise return maximum element
    }
};