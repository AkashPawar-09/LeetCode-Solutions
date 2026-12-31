class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int en = edges.size() ;

        vector<int>nums;
        for(int i = 0 ; i < en ; i++){
            nums.push_back(edges[i][0]);
            nums.push_back(edges[i][1]);
        }

        int hash[100000 + 1] = {0};

        // Step 1: Count frequency
        for(int x : nums){
            hash[x]++;
        }

        int maxFreq = 0;
        int maxElement = -1;

        for(int i = 0; i <= 100000; i++){
            if(hash[i] > 0){
                if(hash[i] > maxFreq){
                    maxFreq = hash[i];
                    maxElement = i;
                }
            }
        }
        return maxElement;
    }
};