class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int n = nums.size() ;           
        int count_even = 0 ;            // variable for counting even numbers 

        for(int i = 0 ; i < n ; i++){   // cheak all elements
            if(nums[i] % 2 == 0){       // if current element is even 
                count_even++;           // count that even
            }
        }
        
        // add 0 at start until there are even numbers 
        for(int i = 0 ; i < n ; i++){
            if(count_even <= 0){        // if there are even numbers 
                nums[i] = 1 ;           // make elements in nums 0
            }
            else{                       // if no even OR all even are finished
                nums[i] = 0 ;           // make others 1
            }
            count_even--;               // decreament until it is negative 
        }
        return nums;                    // return manipulated nums
    }
};