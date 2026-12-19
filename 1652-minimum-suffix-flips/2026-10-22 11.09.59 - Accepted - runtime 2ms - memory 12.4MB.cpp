class Solution {
public:
    int minFlips(string nums) {
        int cost = 0;                       // cost(answer) = 0 
        int n = nums.size();                

        for (int i = 0; i < n; i++) { 
            int curr = nums[i] - '0';       // convert string in int 

            // If the current bit differs from the expected bit after previous flips
            if (cost % 2 != curr) {
                cost++;                     // new suffix flip is required
            }
        }

        return cost;                        // Minimum number of flips
    }
};