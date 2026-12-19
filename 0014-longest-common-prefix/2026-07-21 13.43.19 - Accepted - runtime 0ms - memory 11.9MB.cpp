class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = strs[0];                    // first string in strs vector stored in prefix string

        for (int i = 1; i < strs.size(); i++) {     // iteration from 2nd string in strs

            while (strs[i].find(prefix) != 0) {     // if first element is not 2nd element 
                prefix.pop_back();                  // then remove last character in 1st element

                if (prefix.empty()) {               // if nothing is same two strings become different 
                    return "";                      // then after pop_back each element cause empty string
                } // then return "" 
            }
        }

        return prefix;                              // after comparing prefix with every element return updated prefix
    }
};