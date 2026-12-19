class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        // these 4 variables are directions to store element in new vector
        int top = 0 ;                                       // int top = 0
        int bottom = matrix.size() - 1;                     // int bottom as row size -1
        int left = 0 ;                                      // int left = 0 
        int right  = matrix[0].size() - 1;                  // int right as column size -1 

        vector<int> ans;                                    // creating new ans vector
        int k = 0;                                          // direction counter     // gives direction to push_back elements

        while (top <= bottom && left <= right) {            // loop until [ top to bottom and left to right ]

            if (k % 4 == 0) {                               // starting from k = 0 
                for (int j = left; j <= right; j++)         // 1st loop : left to right elements
                    ans.push_back(matrix[top][j]);          // update ans column wise as j increases 
                top++;                                      // update top ,to go in inner elements in another next loop

            } else if (k % 4 == 1) {                        // starting from k = 1
                for (int i = top; i <= bottom; i++)         // 2nd loop : top to bottom elements 
                    ans.push_back(matrix[i][right]);        // update ans row wise as i decrease
                right--;                                    // update right ,to go in inner elements in another next loop

            } else if (k % 4 == 2) {                        // starting from k = 2 
                for (int j = right; j >= left; j--)         // 3rd loop : right to left elements
                    ans.push_back(matrix[bottom][j]);       // update ans column wise as j decrease 
                bottom--;                                   // update bottom ,to go in inner elements in another next loop

            } else {                                        // starting from k = 3
                for (int i = bottom; i >= top; i--)         // 4th loop : bottom to top elements
                    ans.push_back(matrix[i][left]);         // update ans row wise as i increase
                left++;                                     // update left ,to go in inner elements in another next loop

            }

            k++;                                            // next iteration (changes the direaction) 
        }
        return ans;
    }
};