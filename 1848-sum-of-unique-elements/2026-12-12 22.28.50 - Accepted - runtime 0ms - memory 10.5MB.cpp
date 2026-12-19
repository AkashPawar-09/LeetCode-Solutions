class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int hash[100 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        vector<int> result;
        for(int i = 0; i <= 100; i++){
            if(hash[i] == 1){
                result.push_back(i);
            }
        }
        int sum = 0 ;
        for(int i = 0 ; i < result.size() ; i++){
            sum = sum + result[i] ;
        }
        return sum;
    }
};