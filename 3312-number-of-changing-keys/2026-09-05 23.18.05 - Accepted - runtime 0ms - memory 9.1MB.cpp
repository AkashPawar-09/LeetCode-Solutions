class Solution {
public:
    int countKeyChanges(string s) {
        int n = s.size() ;
        int count = 0 ; 
        for(int i = 0 ; i < n-1 ; i++){
            if (s[i] == tolower(s[i+1]) || s[i] == toupper(s[i+1]) ){
                continue ;
            }
            else{
                count++ ;
            }
        }
        return count ;
    }
};