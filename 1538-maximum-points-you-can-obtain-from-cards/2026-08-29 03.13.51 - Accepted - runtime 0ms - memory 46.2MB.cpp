class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size() ;                 // total elements in given array
        int Lsum = 0 ;                              // variable calculates Left side Sum
        int Rsum = 0 ;                              // variable calculates Right side Sum
        int R_end = n-1 ;                           // right sided end to calculate Sum from right

        for(int j = 0 ; j < k ; j++){               // calculate Sum from Left side in given array
            Lsum = Lsum + cardPoints[j] ;
        }

        int maximum = Lsum ;                        // make Lsum as maximum Sum (can be updated in next for loop)

        for (int i = k - 1; i >= 0; i--) {          // loop from (k-1)th element to 0th element
            Lsum = Lsum - cardPoints[i];            // decrease Left side Sum by 1 element (from(k-1)th element)
            Rsum = Rsum + cardPoints[R_end];        // increase right side Sum by 1 element from Right end towards left
            maximum = max(maximum,(Lsum+Rsum));     // find maximum between Lsum OR Rsum OR Lsum+Rsum
            R_end--;                                // dynamic iteration in one loop (R_end--)
        }

        return maximum ;                            // return updated maximum sum of elements
    }
};