class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();                   // size of string s
        int count = 0;                      // count of letters
        int i = n - 1;                      // start i = n-1 
        while (i >= 0 && s[i] == ' ') {     // from last to till ' '
            i--;                            // iteration till loop ends
        }
        while (i >= 0 && s[i] != ' ') {     // from current i to next ' '
            count++;                        // increase count 
            i--;                            // iteration till loop ends
        }
        return count;

    }
};