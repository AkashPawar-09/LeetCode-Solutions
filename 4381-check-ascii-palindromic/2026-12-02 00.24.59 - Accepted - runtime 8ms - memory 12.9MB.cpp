class Solution {
public:
    bool isPalindromic(string s) {
        int n = s.size() ;
        string ans = "" ;
        for(int i = 0 ; i < n ; i++){
            int curr = s[i] ;
            // string bin_str = std::bitset<8>(num).to_string();
            string current = bitset<8>(curr).to_string();
            ans = ans + current ;
        }
        string dup = ans;
        reverse(ans.begin() , ans.end());
        return (dup == ans) ;
    }
};
