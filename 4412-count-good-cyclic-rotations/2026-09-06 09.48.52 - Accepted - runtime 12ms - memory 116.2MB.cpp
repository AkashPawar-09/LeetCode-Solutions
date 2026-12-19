class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        int n = nums.size() ;
        int k = n/2 ;
        long long sum1 = 0 ;
        long long  sum2 = 0 ;
        for(int i = 0 ; i < k ; i++ ) {
            sum1 = sum1 + nums[i] ;
        }
        vector<int> comb = nums ;
        comb.insert(comb.end(), nums.begin(), nums.end());
        int ns = comb.size() ;
        for (int j = k ; j < n ; j++ ){
            sum2 = sum2 + nums[j] ;
        }        
        long long  ss1 = sum1 ;
        long long  ss2 = sum2 ;
        int countt = 0 ;
        for (int a = 0 ; a < n ; a++) {
            if (ss1 > ss2 ) countt++ ;
            int remove = nums[a] ;
            int add = nums[(a+k) % n] ;
            ss1 = ss1 - remove + add ;
            ss2 = ss2 - add + remove ;
            
        }
        return countt ;
    }
};