class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n = words.size() ;
        int count = 0 ;

        for(int i = 0 ; i < n ; i++){
            string curr = words[i] ;
            int m = curr.size() ;
            for(int j = 0 ; j < m ; j++){
                if(curr[j] != s[j]){
                    break;
                }
                if(j == m-1){
                    count++;
                }
            }
        }

        return count ;
    }
};