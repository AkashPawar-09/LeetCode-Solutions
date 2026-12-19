class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n = nums.size() ;
        int count = 0 ;

        for(int i = 0 ; i < n ; i++){           // first number 
            for(int j = i+1 ; j < n ; j++){     // second number 
                if(nums[i] == nums[j]){         // if both are same number 
                    count++;                    // count++
                }
            }
        }
        return count ;                      // return count
    }
};