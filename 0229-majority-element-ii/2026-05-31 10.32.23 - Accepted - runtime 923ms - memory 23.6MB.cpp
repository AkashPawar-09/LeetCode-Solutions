class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size() ;                                   // n is size of nums
        vector<int> ans ;                                       // create ans vector to store final answers 
        for (int i = 0 ; i < n ; i++ ) {                        // traverse i = 0 to i < n 
            if (ans.size() == 0 || ans[0] != nums[i] ) {        // if [ans vector is empty or not having element in nums vector] 
                int count = 0 ;                                 // set count to 0 to calculate count of each element through iteration 
                for (int j = 0 ; j < n ; j++ ) {                // create a loop to compare nums elements  
                    if (nums[i] == nums[j] ) {                  // if [nums elements are same or not]
                        count++ ;                               // if same increase the value of count 
                    }
                }
                if (count > (n/3)){                             // if (count is grater than (n/3)) [actual condition]
                    ans.push_back(nums[i]) ;                    // then push_back that element in ans vector
                }
            }
            if (ans.size() == 2 ) {                             // if size of ans becomes 2 
                break;                                          // then break the for loop to save time 
            }
        }
        return ans ;                                            // return ans vector 
    }
};