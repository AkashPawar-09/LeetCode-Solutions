class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size() ;
        int i = 0 ;
        int maxLength = 0 ;
        unordered_map<char,int> freq ;

        for(int j = 0 ; j < n ; j++) {
            freq[s[j]]++;
            while(freq[s[j]] > 1){
                freq[s[i]]--;
                if (freq[s[i]] == 0) {        // until its frequency becomes 0 
                    freq.erase(s[i]);         // When freq = 0 , then remove that element
                }
                i++;
            }
            maxLength = max(maxLength , j-i+1 ) ;
        }
        return maxLength ;
    }
};