class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.size() ; 
        int step = 1 ;                      // current step = 1 (take 1st window for reverse)
        for(int i = 0 ; i < n ; i=i+k){     // for loop using constant sliding window
            if(step%2 == 1){                // if given step is not divisible by 2
            // for interchanging sliding windows
                reverse(s.begin()+i , s.begin()+min(i+k,n));
                // reverse that string which have correct window
            }
            step++;     // increase step for changing window pointer 
        }   
        return s ;      // return converted string 
    }
};