class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string current = "";
        for (int i = 0; i < words.size(); i++) {
            current = current + words[i];       // current string made with words string vector 
            if (current == s) {                 // if we found exact match condition 
                return true;                    // then return true
            }
            if (s.size() < current.size()) {    // if there is
                return false;
            }
        }

        return false;
    }
};