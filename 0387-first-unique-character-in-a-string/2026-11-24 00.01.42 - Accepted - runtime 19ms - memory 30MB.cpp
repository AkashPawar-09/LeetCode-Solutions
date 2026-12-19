class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size() ;
        vector<char>queries;
        for(int i = 0 ; i < s.size() ; i++){
            queries.push_back(s[i]);
        }

        int hash[256] = {0}; // for 'a' to 'z'

        // precompute
        for(char ch : s) {
            hash[ch - 'a']++;   // map character to index
        }

        // answer queries
        vector<int> result;
        for(char q : queries) {
            result.push_back(hash[q - 'a']);
        }

        for (int i = 0; i < n; i++) {
        if (result[i] == 1) {
                return i;
            }
        }
        return -1;  
    }
};