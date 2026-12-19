class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int answer = 0 ;
        int n = sentences.size() ;
        int maxcount = 0 ;
        for(int i = 0 ; i < n ; i++) {
            string s = sentences[i] ;
            int ns = s.size() ;
            int count = 0 ;

            for(int j = 0 ; j < ns ; j++ ) {
                if(s[j] == ' ') count++ ;
                maxcount = max(maxcount , count) ;
            }
        }
        return (maxcount+1) ;
    }
};