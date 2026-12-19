class Solution {
public:
    long long maxDifference(vector<int>& nums) {
        int n = nums.size() ;

        vector<int> dup = nums ;

        long long next1 = 0 ; 
        long long next2 = 0 ;

        for(int i = n-1 ; i >= 0 ; i--){
            long long sum1 = dup[i] ;
            long long ans1 ;

            if(sum1 % 3 == 0){
                ans1 = sum1 - next1 ; 
            }
            else{
                ans1 = sum1 + next1 ;
            }
            long long ans2 = LLONG_MIN ;

            if(i+1 < n){
                long long sum2 = dup[i] + dup[i+1] ;

                if(sum2 % 3 == 0){
                    ans2 = sum2 - next2 ;
                }
                else{
                    ans2 = sum2 + next2 ;
                }
            }

            long long curr = max(ans1 , ans2) ;

            next2 = next1 ;
            next1 = curr ;
        }
        return next1 ;
    }
};