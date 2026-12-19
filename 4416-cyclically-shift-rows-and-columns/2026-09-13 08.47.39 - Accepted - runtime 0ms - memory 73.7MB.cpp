class Solution {
public:
    vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& rowShift, vector<int>& colShift) {


        // Step 1: Shift each row left
        vector<vector<int>> tempp(n, vector<int>(n));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                int newCol = (j - rowShift[i] + n) % n;

                tempp[i][newCol] = grid[i][j];
            }
        }

        // Step 2: Shift each column upward
        vector<vector<int>> ans(n, vector<int>(n));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                int newRow = (i - colShift[j] + n) % n;

                ans[newRow][j] = tempp[i][j];
            }
        }

        return ans;
    }
};