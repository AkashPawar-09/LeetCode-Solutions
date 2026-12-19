class Solution {
public:
    int maxDepth(string s) {

        int balance = 0;
        int depth = 0;

        for (char ch : s) {                     // traverse through all chars in string "s"

            if (ch == '(') {                    // if char is "("
                balance++;                      // increament balance 
                depth = max(depth, balance);    // store maximum depth using current balance
            }
            else if (ch == ')') {               // else if char is "("
                balance--;                      // decreament balance 
            }
        }

        return depth;                           // return updated depth 
    }
};