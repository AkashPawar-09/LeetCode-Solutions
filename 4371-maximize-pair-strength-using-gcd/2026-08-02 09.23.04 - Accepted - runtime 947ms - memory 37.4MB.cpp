class Solution {
public:
    int gcd (int a , int b ) {
        int difference ;
        int gcd ;
        while (b) {
            int diff = a % b ;
            a = b ;
            b = diff ;
        }
        return a ;
    }


    
    long long maxPairStrength(vector<int>& nums) {
        int n = nums.size();
        long long maxStrength = 0 ;
        
        for(int i = 0 ; i < n ; i++) {
            for (int j = i+1 ; j < n ; j++) {
                long long g = gcd(nums[i],nums[j]);
                long long gcd2 = 1LL * g * g ;
                long long strength = (1LL * nums[i] * nums[j] / gcd2) ; 
                maxStrength = max(maxStrength,strength );
            }
        }
        return maxStrength ;
    }
};