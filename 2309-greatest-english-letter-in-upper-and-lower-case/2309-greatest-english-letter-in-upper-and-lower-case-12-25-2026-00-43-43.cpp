class Solution {
public:
    string greatestLetter(string s) {
        bool lower[26] = {false};       // making all letter false in hash of lowercase
        bool upper[26] = {false};       // making all letter false in hash of uppercase

        for(char c : s){                // see every character in s
            if (islower(c)) {           // if it is lowecase 
                lower[c - 'a'] = true;  // mark that letter true
            } 
            else {                      // if not lowercase
                upper[c - 'A'] = true;  // also mark that letter true
            }
        }

        for(int i = 25; i >= 0; i--){       // cheak from Z to A [Automatically Greater than others]
            if (lower[i] && upper[i]){      // if both upper and lowercase values are true (marked)
                return string(1, 'A' + i);  // then return that Alphabet (Uppercase)
            }
        }

        return "";
    }
};
