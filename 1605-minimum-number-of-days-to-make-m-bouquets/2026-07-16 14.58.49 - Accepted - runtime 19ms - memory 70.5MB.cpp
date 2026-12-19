class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();                  // size of bloomDay vector

        if ((long long)m * k > n)                 // if total flowers needed > available flowers
            return -1;

        int mini = *min_element(bloomDay.begin(), bloomDay.end()); // minimum bloom day
        int maxi = *max_element(bloomDay.begin(), bloomDay.end()); // maximum bloom day

        int low = mini;
        int high = maxi;

        while (low <= high) {
            int mid = low + (high - low) / 2;       // Calculate mid everytime 

            int flowers = 0;                        // stores consecutive bloomed flowers
            int bouquets = 0;                       // total bouquets formed

            for (int i = 0; i < n; i++) {
                if (bloomDay[i] <= mid) {            // cheaks adjecent flowers is smaller than or equal to mid OR NOT
                    flowers ++;                      // then increase count of flowers
                }
                else {
                    bouquets = bouquets + flowers / k;  // make bouquets from consecutive flowers
                    flowers = 0;                        // reset consecutive flowers
                }
            }

            bouquets = bouquets + flowers / k;      // last consecutive flowers

            if (bouquets >= m)                      // if possible to make m bouquets
                high = mid - 1;                     // search for smaller answer (eliminate right side)
                
            else                                    // if not possible to make m bouquets (bouquets < m)
                low = mid + 1;                      // search on right side
        }
        return low;                                 // minimum day required
    }
};