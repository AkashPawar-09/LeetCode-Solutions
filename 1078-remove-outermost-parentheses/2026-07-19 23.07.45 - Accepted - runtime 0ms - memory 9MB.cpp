
class Solution {
public:
    string removeOuterParentheses(string s) {

        string ans = "";                // Stores final answer
        int n = s.size();               // Length of string

        int start = 0;                  // Starting index of current primitive
        int balance = 0;                // Tracks open and close brackets

        for (int i = 0; i < n; i++) {

            if (s[i] == '(')
                balance++;              // Opening bracket

            else
                balance--;              // Closing bracket

            if (balance == 0) {                             // Primitive ends whenever balance becomes 0

                for (int j = start + 1; j < i; j++) {       // Copy everything except first and last bracket
                    ans += s[j];
                }

                start = i + 1;                              // Next primitive starts after current one
            }
        }

        return ans;                                         // return the answer string  
    }
};