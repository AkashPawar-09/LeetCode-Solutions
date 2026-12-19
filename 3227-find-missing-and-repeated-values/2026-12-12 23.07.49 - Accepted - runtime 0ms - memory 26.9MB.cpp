class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size() * grid.size();
        vector<int> freq(n + 1, 0);

        for (auto& row : grid) {
            for (int x : row) {
                freq[x]++;
            }
        }
        int repeated = -1, missing = -1;
        for(int i = 1 ; i <= n ; i++){
            if(freq[i] == 2){
                repeated = i;
            }
            if(freq[i] == 0){
                missing = i;
            }
        }
        return {repeated,missing};

    }
};