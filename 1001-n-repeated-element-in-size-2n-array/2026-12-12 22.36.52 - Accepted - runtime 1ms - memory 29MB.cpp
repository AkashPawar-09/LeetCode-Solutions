class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int n = nums.size() ;
        int hash[10000 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        for(int i = 0; i <= 10000; i++){
            if(hash[i] == n/2){
                return  i ;
            }
        }
        return -1 ;
    }
};