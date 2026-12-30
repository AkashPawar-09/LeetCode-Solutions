class Solution {
public:
    string truncateSentence(string s, int k) {
        int n = s.size() ;
        string ans = "" ;

        int cnt = 0 ;
        for(int i = 0 ; i < n ; i++){
            if(s[i] == ' '){
                cnt++;
            }
            if(cnt >= k){
                ans = s.substr(0,i);
                break;
            }
        }
        if(cnt<k){
            return s ;
        }
        return ans ;
    }
};