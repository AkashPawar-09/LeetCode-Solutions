class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int ElementSum = 0;
        int DigitSum = 0 ;
        int n = nums.size() ;

        for(int i = 0 ; i < n ; i++){
            ElementSum = ElementSum + nums[i] ;

            if (nums[i] < 10 ) {
                DigitSum = DigitSum + nums[i] ;
            }
            else {
                int num = nums[i] ;
                while(num > 0) {
                    
                    int digit = num % 10 ;
                    DigitSum = DigitSum + digit ;
                    num = num /10 ;
                }
            }

        }
        return abs(DigitSum - ElementSum) ;
    }
};