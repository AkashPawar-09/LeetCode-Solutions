class Solution {
public:
    string kthDistinct(vector<string>& nums, int k) {
        unordered_map<string, int> freq;
        
        for(const string& x : nums){
            freq[x]++;
        }
        
        for(const string& x : nums){
            if(freq[x] == 1){
                k--;
                if (k == 0){
                    return x;
                }
            }
        }
        return "" ;
    }
};