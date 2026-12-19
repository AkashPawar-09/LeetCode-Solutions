class Solution {
public:
    bool isSubsequence(string s, string t) {
        int ns = s.size() ;
        int nt = t.size() ;

        int i = 0 ;
        int j = 0 ; 
        int count = 0 ;
        
        while(j < nt){
            if(s[i] == t[j]){
                i++;
                j++;
                count++;
            }
            else{
                j++;
            }
        }
        if(ns == i){
            return true ;
        }
        return false ;
    }
};