class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
         int hash[100000 + 1] = {0};

        // Step 1: Count frequency
        for(int x : nums){
            hash[x]++;
        }

        vector<int>vec ;

        // Step 2: Find frequency of element having 2 times apperance
        for(int i = 0; i <= 100000; i++){
            if(hash[i] > 0){
                if(hash[i] > 1){
                    vec.push_back(i) ;
                }
            }
        }
        return vec;
    }
};