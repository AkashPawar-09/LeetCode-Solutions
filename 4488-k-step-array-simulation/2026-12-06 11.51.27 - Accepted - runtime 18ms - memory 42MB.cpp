class Solution {
public:
    vector<int> simulateArray(vector<int>& org, int k) {
        int n = org.size() ;

        for(int i = 0 ; i <k ; i++){
            vector<int>nums = org ;
            for(int i = 0 ; i < n ; i++){
                if(i == 0){
                    if(org[i] <= org[i+1]){
                        nums[i]--;
                    }
                }
                else if(i == n-1){
                    if(org[i] > org[i-1]){
                        nums[i]++;
                    }
                }
                else{
                    if(org[i] <= org[i+1]){
                        nums[i]--;
                    }
                    if(org[i] > org[i-1]){
                        nums[i]++;
                    }
                }
            }
            org = nums ;
        }
        return org;
    }
};