class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();                                     // size of weights array

        int mini = *max_element(weights.begin(), weights.end());    // minimum possible capacity i.e. Maximum element in given vector
        int maxi = accumulate(weights.begin(), weights.end(), 0);   // maximum possible capacity i.e. Sum of all elments in vector

        int low = mini ;
        int high = maxi ;

        while (low <= high) {

            int mid = low + (high - low) / 2;                       // check every capacity
            int load = 0;                                           // initilise load = 0 everytime
            int requiredDays = 1;                                   // initially 1 day

            for (int j = 0; j < n; j++) {
                if (load + weights[j] <= mid) {                       // if total load is greater than current capacity 
                    load = load + weights[j];                       // add extra load until complete capacity 
                }
                else {                                              // if package is overload 
                    requiredDays++;                                 // then start next day
                    load = weights[j];                              // and fill the leftover load
                }
            }

            if (requiredDays <= days) {                             // if require days are smaller than given days to ship 
                high = mid - 1;                                     // move high before mid
            }
            else {
                low = mid + 1;                                      // else move low to right after mid
            }
        }

        return low;                                                // return low
    }
};