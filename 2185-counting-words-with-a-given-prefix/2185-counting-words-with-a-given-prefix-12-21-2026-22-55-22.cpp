class Solution {
public:
    int prefixCount(vector<string>& nums, string pre) {
        int n = nums.size() ;
        int m = pre.size() ;

        int count = 0 ;

        for(int i = 0 ; i < n ; i++){
            string curr = nums[i] ;
            for(int j = 0 ; j < m ; j++){
                if(curr[j] != pre[j]){
                    break;
                }
                if(j==m-1){
                    count++;
                }
            }
        }

        return count ;
    }
};