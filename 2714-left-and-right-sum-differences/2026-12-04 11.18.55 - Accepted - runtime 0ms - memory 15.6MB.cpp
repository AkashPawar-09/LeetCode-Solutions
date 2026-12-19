class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size() ;
        if(n == 1){
            return {0} ;
        }
        
        vector<int>vec1 ;
        vector<int>vec2 ;
        vec1.push_back(0) ;
        vec1.push_back(nums[0]);
        int ans = nums[0] ;

        for (int i = 1; i < n - 1; i++) {
            ans += nums[i];
            vec1.push_back(ans);
        }

        reverse(nums.begin() , nums.end());

        vec2.push_back(0) ;
        vec2.push_back(nums[0]);
        int anss = nums[0] ;

        for (int i = 1; i < n - 1; i++) {
            anss += nums[i];
            vec2.push_back(anss);
        }

        reverse(vec2.begin(), vec2.end()); // Align right sums with left sums
        
        vector<int>res ;
        for(int i = 0 ; i < n ; i++){
            int modd = abs(vec1[i] - vec2[i]);
            res.push_back(modd);
        }

        return res ;

    }
};