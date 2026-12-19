class Solution {
public:
    int distributeCandies(vector<int>& nums) {
        int n = nums.size() ;
        int half = n/2 ;
        int hash[200001 + 1] = {0};
        // hash[200001] accommodates all possible candy types from -100000 to 100000.

        for(int x : nums){
            hash[x + 100000]++;
        }
        // hash[x + 100000]++ shifts negative values to valid array indices.
        
        vector<int> result;
        for(int i = 0; i < 200001; i++){
            if(hash[i] > 0){
                result.push_back(i - 100000);
            }
        }

        if(result.size() >= half){
            return half;
        }

        return result.size();
    }
};