class Solution {
public:
    string digitSum(string s, int k) {
        int n = s.size();       // current size of string s
        if(n <= k) {            // if current s size is smaller than equal to k
            return s;           // return that s
        }
        string total_s = "";    // string after completing 1 complete addition loop

        for(int i = 0; i < n; i++) {            // outer loop for 
            int sum = 0;                        // current sum for a step is 0
            for(int j = i; j < min(i+k, n); j++) {  // inner loop for each k elements sum
                sum = sum + (s[j] - '0');           // add to sum 
            }
            total_s = total_s + to_string(sum);     
            // total_s is total sum(concatenantion) of strings of each k element sum 
            i = i + k - 1;                          // next k elements 
        }
        return digitSum(total_s, k);    // recursion till n<=k ----> digitSum(converted s , k)
    }
};