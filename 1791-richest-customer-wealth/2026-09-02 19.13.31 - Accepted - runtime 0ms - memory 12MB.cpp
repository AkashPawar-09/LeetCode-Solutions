class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n = accounts.size() ;
        int maxsum = 0 ;
        for(int i = 0 ; i < n ; i++) {
            vector<int> vec = accounts[i] ;
            int ns = vec.size() ;
            int sum = 0 ;
            for(int j = 0 ; j < ns ; j++) {
                sum = sum + vec[j] ;
                maxsum = max(maxsum , sum) ;
            }
        }
        return maxsum ;
    }
};