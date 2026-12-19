class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n =nums.size();
        sort(nums.begin() , nums.end());
        int first = 1;
        int ans = first ;

        for(int i = 0 ; i < n ; i++){       // from very first element to last
            if(nums[i] == first){           // if element is 1
                first++;                    // first++
            }
            else if(nums[i] < first){       // if element starts with negative
                continue;                   // then continue , cause we need (+ve) answer
            }
            else{                           // if nums starts from another +ve than 1 
                ans = first;                // then ans should be 1
                return ans;                 // return that ans 
            }
            // if there are greater elements than first 
            // then there will not be increament in first (missing number) 
            // and eventually it will become our answer 
        }

        ans = first;                // missing number = first (NOT INCREAMENETED AFTER POSITIVE)
        return ans;                 // return that
    }
};