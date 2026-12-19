class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        string ans = "" ;
        int n = words.size() ;

        for(int i = 0 ; i < n ; i++) {
            string s = words[i] ;
            int ns = s.size() ;
            int start = 0 ;
            int end = ns-1 ;
            bool isPalindrome = true ;
            while(start <= end && isPalindrome){
                if (s[start] != s[end]) isPalindrome = false ;
                start++;
                end-- ;
            }
            if (isPalindrome == true){
                return ans = s ;
                break ;
            }
        }
        return ans ;
    }
};