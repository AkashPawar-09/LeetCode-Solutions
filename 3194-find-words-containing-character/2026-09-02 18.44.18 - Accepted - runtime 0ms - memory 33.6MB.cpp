class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        int n = words.size() ;
        vector<int> vec ;

        for(int i = 0 ; i < n ; i++ ) {
            string s = words[i] ;
            int ns = s.size() ;
            for (int j = 0 ; j < ns ; j++ ) {
                if(s[j] == x) {
                    vec.push_back(i) ;
                    break ;
                }
            }
        }
        return vec ;
    }
};