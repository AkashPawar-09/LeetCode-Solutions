
class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long ans;

        // if need1 = 0 and need2 = 0
        if(need1 == 0 && need2 == 0) {
            ans = 0;
            return ans;
        }

        // if need1 = 0 and need2 != 0
        else if(need1 == 0 && need2 != 0) {
            ans = 1LL * cost2 * need2;
            ans = min(ans, 1LL * costBoth * need2);
            return ans;
        }

        // if need2 = 0 and need1 != 0
        else if(need1 != 0 && need2 == 0) {
            ans = 1LL * cost1 * need1;
            ans = min(ans, 1LL * costBoth * need1);
            return ans;
        }

        // if both need1 and need2 are same
        else if(need1 == need2) {
            // if costBoth is lower than cost1 and cost2
            ans = 1LL * need1 * costBoth;

            // if cost1 is lower for need1 and costBoth is used for need2
            ans = min(ans, 1LL * need1 * cost1 + 1LL * need2 * costBoth);

            // if costBoth is used for need1 and cost2 is lower for need2
            ans = min(ans, 1LL * need1 * costBoth + 1LL * need2 * cost2);

            // if cost1 and cost2 are cheaper separately
            ans = min(ans, 1LL * need1 * cost1 + 1LL * need2 * cost2);

            return ans;
        }

        // if need1 is greater than need2
        else if(need1 > need2) {
            // buy all items separately
            ans = 1LL * need1 * cost1 + 1LL * need2 * cost2;

            // buy need2 both items and remaining need1 separately
            ans = min(ans, 1LL * need2 * costBoth + 1LL * (need1 - need2) * cost1);

            // buy all need1 both items (extra type-2 items are allowed)
            ans = min(ans, 1LL * need1 * costBoth);

            return ans;
        }

        // if need2 is greater than need1
        else {
            // buy all items separately
            ans = 1LL * need1 * cost1 + 1LL * need2 * cost2;

            // buy need1 both items and remaining need2 separately
            ans = min(ans, 1LL * need1 * costBoth + 1LL * (need2 - need1) * cost2);

            // buy all need2 both items (extra type-1 items are allowed)
            ans = min(ans, 1LL * need2 * costBoth);

            return ans;
        }
    }
};
