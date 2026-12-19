class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> hash; 
        for(int x : nums){
            hash[x]++;
            // You can check for a duplicate immediately!
            if(hash[x] >= 2){
                return true;
            }
        }
        return false ;
    }
};