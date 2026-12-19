class Solution {
public:
    string reverseWords(string s) {
        int n = s.size() ;
        int k = 0 ; 
        for(int i = 0 ; i <= n ; i++){                      // loop from 0 to n 
            if (i == n || s[i] == ' ') {                    // if space found or reached at end
                reverse(s.begin() + k, s.begin() + i);      
                // reverse that part (not includes space)
                k = i + 1;          // Move the start tracker to the next word
            }
        }
        return s ;
    }
};