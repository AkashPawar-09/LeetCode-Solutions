class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size() ;
        
        // Case 1 : ALL CAPITAL
        for(int i = 0 ; i < n ; i++){
            char ch = word[i] ;
            
            if (ch >= 'A' && ch <= 'Z') {
                // pass
            }
            else{
                break ;
            }
            if(i==n-1){
                return true ;
            }
        }

        // Case 2 : all small
        for(int i = 0 ; i < n ; i++){
            char ch = word[i] ;
            if (ch >= 'a' && ch <= 'z') {
                // pass
            }
            else{
                break ;
            }
            if(i==n-1){
                return true ;
            }
        }

        // Case 3 : first is Capital , other small
        if(n>1){
            bool first_capital = false ;
            if (word[0] >= 'A' && word[0] <= 'Z') {
                first_capital = true ;
            }
            if(first_capital){
                for(int i = 1 ; i < n ; i++){
                    char ch = word[i] ;
                    if (ch >= 'a' && ch <= 'z') {
                        // pass
                    }
                    else{
                        break ;
                    }
                    if(i==n-1){
                        return true ;
                    }
                }
            }
        }
        if(n==1){
            if (word[0] >= 'A' && word[0] <= 'Z') {
                return true;
            }
        }
        return false ;
    }
};