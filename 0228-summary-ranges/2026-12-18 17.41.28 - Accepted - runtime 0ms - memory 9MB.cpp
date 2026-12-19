class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n = nums.size() ;
        vector<string>vec ;
        
        for(int i = 0 ; i < n ; i++){

            int start = nums[i] ;
            int end = nums[i] ;
            int last = 0 ;
            int step = 0 ;

            for(int j = i ; j < n ; j++){
                if(j + 1 < n && nums[j] + 1 == nums[j + 1]){    
                    // 1. next element does not exceed range n                       AND 
                    // 2. if current element is equal to next element + 1 
                    step++;         // increase step until this is true
                }
                else{
                    end = nums[j] ;     // update end each time
                    last = step ;       // last element counting for greedy approach and updating simultaneously
                    break;              // break this loop
                }
            }
            i = i + last ;              // greedy approach
            if(start == end){                       // if start and end are same 
                vec.push_back(to_string(start));    // push only start in string format 
            }
            else{                                   // if start != end
                vec.push_back(to_string(start) + "->" + to_string(end));    // push start -> end in string
            }
        }   
        return vec ;
    }
};