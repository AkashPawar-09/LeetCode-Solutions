class Solution {
public:
    string interpret(string s) {
        int n = s.size() ;
        string ans = "" ;

        for(int i = 0 ; i < n ; i++){
            if(s[i] == 'G'){
                ans = ans + 'G' ;
            }
            else if(s[i] == '(' && s[i+1] == ')'){
                ans = ans + 'o' ;
                i = i + 1 ;
            }
            else{
                ans = ans + 'a' + 'l' ;
                i = i + 3 ;
            }
        }
        return ans ;
    }
};