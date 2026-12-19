class Solution {
public:
    int numRescueBoats(vector<int>& nums, int limit) {
        sort(nums.begin(),nums.end());
        int n = nums.size() ;
        if(n==0) return 0 ;

        int left = 0 ; 
        int right = n-1 ;
        int count = 0 ;

        while(left <= right){           // until left crosses right or equal 
            if(left == right){          // if left pointer and right pointer are equal
                count++ ;               // just increase by 1 
                break;                  // break this loop
            }
            if (nums[left] + nums[right] <= limit) {
                // if left element + right element are equal or smaller than limit 
                left++;                                 // just move left pointer
                
            }
            right--;                    // right moves towards left
            count++;                    // increase count 
        }
        return count ;                  // return that count from loop
    }
};