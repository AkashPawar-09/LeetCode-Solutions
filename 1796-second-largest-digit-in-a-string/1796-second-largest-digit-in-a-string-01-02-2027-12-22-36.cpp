class Solution {
public:
    int secondHighest(string s) {
        vector<int>nums;    // stores all numbers which occurs in string s
        
        int n = s.size() ;
        for(int i = 0 ; i < n ; i++){
            if(int(s[i]) <= 57 && int(s[i]) >= 48){     // if it is in range of 0 to 9
                nums.push_back(int(s[i])-48);           // then push it to nums
            }
        }

        if(nums.size() <= 1){
            return -1 ;
        }
        sort(nums.begin() , nums.end());
        // We got total number with more then 1 time apperence 
        // So using hash extract total actual numbers 

        int hash[10] = {0};     // hash for 0 to 9

        for(int x : nums){      // for each value occurs in nums
            hash[x]++;          // increase its hash
        }

        vector<int>result ;
        for(int i = 0; i < 10; i++){
            if(hash[i] > 0){
                result.push_back(i);
            }
        }
        
        int m = result.size() ;
        if(m<=1){
            return -1 ;
        }
        else{
            return result[m-2];
        }

    }
};