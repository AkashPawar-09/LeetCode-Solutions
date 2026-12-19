class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int rows = matrix.size();                                   // number of rows
        int cols = matrix[0].size();                                // number of columns

        vector<vector<int>> ansMatrix(cols, vector<int>(rows));     // defining new answer matrix   

        for (int i = 0; i < rows; i++) {                            // row wise loop
            for (int j = 0; j < cols; j++) {                        // column wise loop
                ansMatrix[j][i] = matrix[i][j];
            }
        }
        return ansMatrix ;
    }
};