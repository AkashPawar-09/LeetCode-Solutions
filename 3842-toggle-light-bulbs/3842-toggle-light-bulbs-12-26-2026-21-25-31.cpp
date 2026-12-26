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

    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<vector<int>> nums = countFrequencies(bulbs) ;

        vector<int>ans ;
        int n = nums.size() ;
        for(int i = 0 ; i < n ; i++){
            if(nums[i][1] % 2 == 0){    // if bulb button is taped 2 times then it is already off
                // pass
            }
            else{
                ans.push_back(nums[i][0]);
            }
        }
        return ans ;
    }
};