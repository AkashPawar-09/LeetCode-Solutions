class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        int hash[100000+1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        vector<int>result;
        for(int i = 0;i<100000 ; i++){
            if (hash[i]==2){
                result.push_back(i);
            }
        }
        return result ;
        
    }
};