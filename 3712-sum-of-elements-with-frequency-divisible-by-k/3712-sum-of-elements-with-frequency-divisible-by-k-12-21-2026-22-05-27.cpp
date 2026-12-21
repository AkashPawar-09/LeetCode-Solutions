class Solution {
public:
    vector<vector<int>> countFrequencies(vector<int>& nums) {    
        int hash[100000 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        vector<vector<int>> result;
        for(int i = 0; i <= 100000; i++){
            if(hash[i] > 0){
                result.push_back({i, hash[i]});
            }
        }
        return result;
    }

    int sumDivisibleByK(vector<int>& nums, int k) {
        vector<vector<int>> ans = countFrequencies(nums) ;

        int sum = 0 ;

        int n = ans.size() ;
        for(int i = 0 ; i < n ; i++){
            vector<int>vec = ans[i] ;
            if(vec[1] % k == 0){
                sum = sum + vec[0]*vec[1] ;
            }
        }

        return sum ;
    }
};