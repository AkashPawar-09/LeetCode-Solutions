class Solution {
public:
    bool palindorme (string ans){
        string dup = ans ;
        reverse(dup.begin() , dup.end());
        return dup == ans ;
    }
    int countSubstrings(string s) {
        int n = s.size() ;
        int cnt = 0 ; 
        for(int i = 0 ; i < n ; i++){
            for(int j = i ; j < n ; j++){
                string sub = s.substr(i, j-i+1);
                if(palindorme(sub)){
                    cnt++;
                }
            }
        }
        return cnt ;
    }
};