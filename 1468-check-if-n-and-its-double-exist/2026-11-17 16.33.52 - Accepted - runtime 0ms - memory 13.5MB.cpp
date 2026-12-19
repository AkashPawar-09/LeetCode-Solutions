class Solution {
public:
    bool checkIfExist(vector<int>& nums) {
        int n = nums.size() ;
        if(n==0 || n==1){
            return false ;
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(i != j && nums[i] == 2 * nums[j]) {
                    return true;
                }
            }
        }

        return false;

    }
};