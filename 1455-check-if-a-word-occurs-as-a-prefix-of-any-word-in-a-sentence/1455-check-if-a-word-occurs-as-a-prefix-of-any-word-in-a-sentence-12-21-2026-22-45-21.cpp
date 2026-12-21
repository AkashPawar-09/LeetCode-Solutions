class Solution {
public:
    int isPrefixOfWord(string s, string search) {
        int n = s.size() ;
        int s2 = search.size() ;
        int count = 0 ;
        int j = 0 ;

        for(int i = 0 ; i < n ; i++){
            if(i == 0 || s[i - 1] == ' '){      
            // start cheaking only at start OR from new word

                j = 0 ;                         // j is iterator for seach word
                while(i < n && j < s2 && s[i] == search[j]){
                // while both string matches its characters , see all substring
                    j++;
                    i++;
                    if(j == s2){                // if substring in s matches with search
                        return count + 1 ;      // then return count + 1
                    }
                }
            }
            if(i < n && s[i] == ' '){           // increase count if space (' ') found
                count++;
            }
        }
        return -1 ;         // return -1 , if no substring found
    }
};