class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size() ;

        if(n==1){
            return 0 ;
        }

        long long sum = 0 ;
        for(int i = 0 ; i < n ; i++){
            sum = sum + nums[i] ;
        }

        int div = 1 ;
        long long curr_sum = 0 ;
        long long ans = LLONG_MAX ;
        int idx = 0 ;

        for(int i = 0 ; i < n ; i++){

            curr_sum = curr_sum + nums[i] ;
            long long curr_div = curr_sum / div ;

            sum = sum - nums[i] ;
            long long curr_div_2 = (n - div == 0) ? 0 : sum / (n - div);

            long long curr_ans = abs(curr_div - curr_div_2) ;
            if (curr_ans < ans) {
                ans = curr_ans;
                idx = i;
            }

            div++;
        }
        
        return idx ;
    }
};