class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int n = arr.size() ;
        if(n < 3) return false ;
        int count = 0 ;
        bool ans = false ;
        for(int i = 0 ; i < n ; i++) {
            if ( (arr[i] & 1) != 0 ){
                count++ ;
            }
            else{
                count = 0 ;
            }
            if(count == 3) {
                ans = true ;
                break ;
            }
        }
        return ans ;
    }
};